/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C0007460
 * Callers:
 *     PciIsDeviceFpbRaw @ 0x1C000D8C0 (PciIsDeviceFpbRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000DAE4 (PciFindExtCapOffsetRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000E034 (PciTryEnableBridgeARIRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0010730 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001A6A0 (PciDisableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004BE18 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008BE0 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        KIRQL a5,
        unsigned int a6)
{
  unsigned int v6; // r14d
  ULONG_PTR v7; // rbx
  __int64 v8; // r15
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  char v12; // bp
  int v13; // edi
  KIRQL v14; // r14
  __int64 v15; // rcx
  __int16 CurrentProcessorNumber; // r15
  unsigned __int16 CurrentProcessId; // r12
  unsigned __int16 CurrentThreadId; // r13
  unsigned int v19; // r8d
  __int64 v20; // rdi
  unsigned int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // ecx
  __int64 v26; // r8
  KIRQL *v27; // rdx
  int v28; // ebp
  int v29; // eax
  int v30; // eax
  KIRQL v31; // r15
  _DWORD *v32; // r8
  unsigned int v33; // eax
  unsigned int v34; // r12d
  int v35; // edi
  int v36; // r13d
  __int64 v37; // rsi
  char v38; // bp
  int v39; // edi
  KIRQL v40; // r14
  __int64 v41; // rcx
  __int16 v42; // r15
  unsigned __int16 v43; // r13
  unsigned int v44; // r8d
  __int16 v45; // cx
  __int64 v46; // rdi
  __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // ebp
  int v50; // ecx
  __int64 v51; // r8
  unsigned __int8 *v52; // rdx
  int v53; // edi
  int v54; // eax
  int v55; // eax
  KIRQL v56; // r15
  _DWORD *v57; // r8
  unsigned int v59; // edx
  __int64 v60; // rax
  __int64 InterruptTimePrecise; // rax
  _WORD v62[2]; // [rsp+40h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+44h] [rbp-64h] BYREF
  HANDLE v64; // [rsp+50h] [rbp-58h]
  int v65; // [rsp+58h] [rbp-50h]
  _QWORD v66[9]; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = a2;
  v7 = a3;
  v8 = a1;
  v9 = -1;
  v62[0] = 0;
  v10 = 0;
  BugCheckParameter3 = 0LL;
  v11 = 0LL;
  a5 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0;
    v13 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v14 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v15 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v11 = v15 - 16;
        if ( *(_DWORD *)(v15 + 16) == v13 )
          break;
        v15 = *(_QWORD *)v15;
        if ( (__int64 *)v15 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v12 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v14);
    v66[0] = 0LL;
    if ( !v12 )
      v11 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(a6) = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v19 = *(_DWORD *)(v11 + 36);
      v65 = v19;
      if ( v19
        && (LODWORD(v64) = (v19 - 1) % PciCfgAccessLogSize,
            v20 = *(_QWORD *)(v11 + 40) + 48LL * (unsigned int)v64,
            (*(_DWORD *)v20 & 2) != 0)
        && (*(_DWORD *)v20 & 1) != 0
        && *(_WORD *)(v20 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v20 + 6) == CurrentProcessId
        && *(_WORD *)(v20 + 8) == CurrentThreadId
        && *(void **)(v20 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v66);
        ++*(_DWORD *)(v20 + 20);
        *(_QWORD *)(v20 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
      }
      else
      {
        v21 = v19 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v19 + 1;
        LODWORD(v64) = v21;
        v20 = *(_QWORD *)(v11 + 40) + 48LL * v21;
        *(_DWORD *)v20 = 3;
        *(_DWORD *)(v20 + 10) = 65550;
        *(_QWORD *)(v20 + 40) = retaddr;
        *(_WORD *)(v20 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v20 + 6) = CurrentProcessId;
        *(_WORD *)(v20 + 8) = CurrentThreadId;
        v22 = KeQueryInterruptTimePrecise(v66);
        v10 = v65;
        *(_QWORD *)(v20 + 24) = v22;
        *(_QWORD *)(v20 + 32) = v22;
        *(_DWORD *)(v20 + 20) = 1;
      }
      *(_DWORD *)v20 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(a6);
      v9 = (unsigned int)v64;
      v8 = a1;
    }
    v6 = a2;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, KIRQL *, int, int))(v8 + 32))(
          *(_QWORD *)(v8 + 8),
          v6,
          (unsigned int)v7,
          &a5,
          14,
          1);
  v24 = v23;
  if ( v11 && v9 != -1 )
  {
    if ( v23 )
    {
      if ( v23 >= 4 )
        v23 = 4;
      v25 = 0;
      v26 = v23;
      v27 = &a5;
      v28 = 0;
      do
      {
        v29 = *v27++;
        v30 = v29 << v25;
        v25 += 8;
        v28 |= v30;
        --v26;
      }
      while ( v26 );
    }
    else
    {
      v28 = 0;
    }
    v31 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
    {
      v32 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
      *v32 |= 4u;
      v32[4] = v28;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
    KeLowerIrql(v31);
    v8 = a1;
    v6 = a2;
  }
  if ( v24 != 1 )
    KeBugCheckEx(0xC0u, v6, v7, 0xEuLL, 1uLL);
  if ( (a5 & 0x7F) != 0 && (a5 & 0x7F) != 1 )
  {
    if ( (a5 & 0x7F) == 2 )
    {
      PciReadConfigRaw(v8, v6, (unsigned int)v7, &BugCheckParameter3, 20, 1);
      v33 = 72;
      HIDWORD(BugCheckParameter3) = 72;
    }
    else
    {
      v33 = HIDWORD(BugCheckParameter3);
    }
  }
  else
  {
    PciReadConfigRaw(v8, v6, (unsigned int)v7, &BugCheckParameter3, 52, 1);
    v33 = 64;
    HIDWORD(BugCheckParameter3) = 64;
  }
  v34 = BugCheckParameter3;
  if ( (_DWORD)BugCheckParameter3 )
  {
    while ( v34 >= v33 && v34 <= 0xFE && (v34 & 3) == 0 )
    {
      v35 = -1;
      v36 = 0;
      a6 = -1;
      v37 = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v38 = 0;
        v39 = ((unsigned __int8)v7 >> 5) | (8 * ((32 * v6) | v7 & 0x1F));
        v40 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v41 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
        {
          while ( 1 )
          {
            v37 = v41 - 16;
            if ( *(_DWORD *)(v41 + 16) == v39 )
              break;
            v41 = *(_QWORD *)v41;
            if ( (__int64 *)v41 == &PciCfgAccessLogListHead )
              goto LABEL_44;
          }
          v38 = 1;
        }
LABEL_44:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v40);
        v66[0] = 0LL;
        if ( !v38 )
          v37 = 0LL;
        if ( v37 )
        {
          v42 = KeGetCurrentProcessorNumberEx(0LL);
          v43 = (unsigned __int16)PsGetCurrentProcessId();
          v64 = PsGetCurrentThreadId();
          a5 = KfRaiseIrql(0xFu);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v37 + 8));
          v44 = *(_DWORD *)(v37 + 36);
          v45 = (__int16)v64;
          v65 = v44;
          if ( v44
            && (a6 = (v44 - 1) % PciCfgAccessLogSize, v46 = *(_QWORD *)(v37 + 40) + 48LL * a6, (*(_DWORD *)v46 & 2) != 0)
            && (*(_DWORD *)v46 & 1) != 0
            && *(_WORD *)(v46 + 4) == v42
            && *(_WORD *)(v46 + 6) == v43
            && *(_WORD *)(v46 + 8) == (_WORD)v64
            && *(void **)(v46 + 40) == retaddr )
          {
            v47 = KeQueryInterruptTimePrecise(v66);
            ++*(_DWORD *)(v46 + 20);
            *(_QWORD *)(v46 + 32) = v47;
            v36 = *(_DWORD *)(v37 + 36) - 1;
          }
          else
          {
            v59 = v44 % PciCfgAccessLogSize;
            *(_DWORD *)(v37 + 36) = v44 + 1;
            a6 = v59;
            v46 = *(_QWORD *)(v37 + 40) + 48LL * v59;
            *(_WORD *)(v46 + 8) = v45;
            *(_DWORD *)v46 = 3;
            *(_WORD *)(v46 + 10) = v34;
            *(_WORD *)(v46 + 12) = 2;
            *(_QWORD *)(v46 + 40) = retaddr;
            *(_WORD *)(v46 + 4) = v42;
            *(_WORD *)(v46 + 6) = v43;
            v60 = KeQueryInterruptTimePrecise(v66);
            v36 = v65;
            *(_QWORD *)(v46 + 24) = v60;
            *(_QWORD *)(v46 + 32) = v60;
            *(_DWORD *)(v46 + 20) = 1;
          }
          *(_DWORD *)v46 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v37 + 8));
          KeLowerIrql(a5);
          v8 = a1;
        }
        v6 = a2;
        v35 = a6;
      }
      v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(v8 + 32))(
              *(_QWORD *)(v8 + 8),
              v6,
              (unsigned int)v7,
              v62,
              v34,
              2);
      v49 = v48;
      if ( v37 && v35 != -1 )
      {
        if ( v48 )
        {
          if ( v48 >= 4 )
            v48 = 4;
          v50 = 0;
          v51 = v48;
          v52 = (unsigned __int8 *)v62;
          v53 = 0;
          do
          {
            v54 = *v52++;
            v55 = v54 << v50;
            v50 += 8;
            v53 |= v55;
            --v51;
          }
          while ( v51 );
        }
        else
        {
          v53 = 0;
        }
        v56 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v37 + 8));
        if ( *(_DWORD *)(v37 + 36) - v36 <= (unsigned int)PciCfgAccessLogSize )
        {
          v57 = (_DWORD *)(*(_QWORD *)(v37 + 40) + 48LL * a6);
          *v57 |= 4u;
          v57[4] = v53;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v37 + 8));
        KeLowerIrql(v56);
        v8 = a1;
        v6 = a2;
      }
      if ( v49 != 2 )
        KeBugCheckEx(0xC0u, v6, v7, v34, 1uLL);
      if ( LOBYTE(v62[0]) == a4 )
        return (unsigned int)BugCheckParameter3;
      v34 = HIBYTE(v62[0]);
      LODWORD(BugCheckParameter3) = HIBYTE(v62[0]);
      if ( !HIBYTE(v62[0]) )
        return v34;
      v33 = HIDWORD(BugCheckParameter3);
    }
    return 0;
  }
  return v34;
}
