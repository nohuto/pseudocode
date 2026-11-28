/*
 * XREFs of sub_1C0001010 @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001A7AC @ 0x1C001A7AC (sub_1C001A7AC.c)
 *     sub_1C00699C4 @ 0x1C00699C4 (sub_1C00699C4.c)
 */

__int64 __fastcall sub_1C0001010(__int64 a1, int a2, char *a3, unsigned int a4, unsigned int a5)
{
  int v5; // ebx
  unsigned int v7; // edi
  int v8; // r8d
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned int v12; // r13d
  __int64 v13; // r12
  unsigned int v14; // r14d
  __int16 v15; // r8
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r10
  void *v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // r12d
  unsigned __int64 v23; // r8
  unsigned int v24; // edx
  unsigned int v25; // r11d
  unsigned int v26; // eax
  __int64 v27; // r10
  __int64 v28; // rax
  char *v29; // r9
  int v30; // r10d
  unsigned int v31; // edx
  __int64 v32; // r8
  __int64 v33; // rdx
  bool v34; // cc
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdi
  KIRQL v40; // bp
  _DWORD *v41; // rdx
  __int16 v43; // ax
  __int64 v44; // rax
  __int64 v45; // rax
  int Timeout; // [rsp+20h] [rbp-A8h]
  KIRQL v47; // [rsp+60h] [rbp-68h]
  __int16 CurrentProcessorNumber; // [rsp+64h] [rbp-64h]
  int v49; // [rsp+64h] [rbp-64h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  char *v52; // [rsp+78h] [rbp-50h]
  __int64 v53; // [rsp+80h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-40h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int v58; // [rsp+E8h] [rbp+20h]

  v5 = 0;
  v7 = a4;
  v8 = a2;
  v10 = 0;
  v11 = -1;
  v12 = 0;
  if ( (dword_1C0034400 & 0x1000000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 80);
    v53 = 0LL;
    if ( v13 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v47 = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v13 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
      v12 = *(_DWORD *)(v13 + 36);
      if ( v12 )
      {
        v14 = v12 - 1;
        if ( dword_1C0034420 == 100 )
          v11 = v14 % 0x64;
        else
          v11 = v14 % dword_1C0034420;
        v15 = CurrentProcessorNumber;
        v16 = CurrentProcessId;
        v17 = CurrentThreadId;
        v18 = retaddr;
        v19 = *(_QWORD *)(v13 + 40) + 48LL * v11;
        if ( (*(_DWORD *)v19 & 2) == 0
          && (*(_DWORD *)v19 & 1) != 0
          && *(_WORD *)(v19 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v19 + 6) == CurrentProcessId
          && *(_WORD *)(v19 + 8) == CurrentThreadId
          && *(void **)(v19 + 40) == retaddr )
        {
          v20 = KeQueryInterruptTimePrecise(&v53);
          ++*(_DWORD *)(v19 + 20);
          *(_QWORD *)(v19 + 32) = v20;
          v12 = *(_DWORD *)(v13 + 36) - 1;
LABEL_13:
          *(_DWORD *)v19 &= ~4u;
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeLowerIrql(v47);
          v8 = a2;
          v7 = a4;
          goto LABEL_14;
        }
      }
      else
      {
        v18 = retaddr;
        v15 = CurrentProcessorNumber;
        v16 = CurrentProcessId;
        v17 = CurrentThreadId;
      }
      if ( dword_1C0034420 == 100 )
        v11 = v12 % 0x64;
      else
        v11 = v12 % dword_1C0034420;
      v19 = *(_QWORD *)(v13 + 40) + 48LL * v11;
      *(_DWORD *)(v13 + 36) = v12 + 1;
      *(_WORD *)(v19 + 10) = a4;
      v43 = a5;
      *(_QWORD *)(v19 + 40) = v18;
      *(_WORD *)(v19 + 12) = v43;
      *(_DWORD *)v19 = 1;
      *(_WORD *)(v19 + 4) = v15;
      *(_WORD *)(v19 + 6) = v16;
      *(_WORD *)(v19 + 8) = v17;
      v44 = KeQueryInterruptTimePrecise(&v53);
      *(_QWORD *)(v19 + 24) = v44;
      *(_QWORD *)(v19 + 32) = v44;
      *(_DWORD *)(v19 + 20) = 1;
      goto LABEL_13;
    }
  }
LABEL_14:
  v21 = a5;
  v22 = 4;
  v58 = v7 + a5;
  if ( v7 + a5 < v7 )
    goto LABEL_34;
  if ( v8 )
  {
    if ( v8 == 1382638416 )
    {
      sub_1C00699C4(a1, a2, (_DWORD)a3, a4, (__int64)&a5);
      v10 = a5;
      goto LABEL_34;
    }
    v45 = sub_1C000ECD4(4LL);
    if ( !v45 )
      goto LABEL_34;
    Timeout = v45 + 8;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 4LL, *(unsigned int *)(v45 + 4));
    v21 = a5;
  }
  v23 = *(_QWORD *)(a1 + 1400);
  v24 = v7 + v21;
  v25 = 4096;
  v26 = 4096;
  if ( (v23 & 0x10000) == 0 )
    v26 = 256;
  if ( v24 <= v26 )
  {
    if ( *(_DWORD *)(a1 + 1148) == 3 && *(_DWORD *)(a1 + 1096) == 4 )
    {
      v27 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v27 + 144) )
      {
        if ( (*(_DWORD *)(v27 + 728) & 0x100LL) == 0 )
          goto LABEL_62;
      }
      else if ( ((v23 >> 29) & 1) != 0 )
      {
LABEL_62:
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v24) = 2;
          sub_1C000EEA8(*(_QWORD *)(v27 + 864), v24, 6, 14, (__int64)&unk_1C0029650, a1, v7, v21);
          v21 = a5;
        }
        sub_1C000FAC0(a3, 255LL, v21);
        goto LABEL_34;
      }
    }
    v27 = *(_QWORD *)(a1 + 144);
    v28 = *(_QWORD *)(v27 + 728);
    if ( (v28 & 0x40000000) != 0 )
      goto LABEL_62;
    v24 = 0;
    if ( (v28 & 0x4000000000LL) != 0 )
      goto LABEL_62;
    SpinLock = (PKSPIN_LOCK)KeGetCurrentIrql();
    if ( (unsigned __int8)SpinLock < 2u )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v25 = 4096;
      v29 = (char *)&unk_1C0034860 + v7;
    }
    else
    {
      v29 = a3;
    }
    v49 = *(_DWORD *)(a1 + 32) & 0x1F;
    v30 = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    v52 = v29;
    v31 = v30 | (8 * (v49 | (32 * *(unsigned __int16 *)(a1 + 28))));
    v32 = (32 * (v31 & 7)) | ((unsigned __int8)v31 >> 3);
    v33 = v31 >> 8;
    if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
      v25 = 256;
    if ( v58 > v25 )
    {
      v10 = a5;
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        sub_1C001A7AC(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v33,
          v32,
          10,
          Timeout,
          *(_DWORD *)(a1 + 28),
          v49,
          v30,
          v7,
          a5,
          v25);
        v29 = v52;
      }
      sub_1C000FAC0(v29, 255LL, v10);
    }
    else
    {
      v10 = a5;
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             v33,
             v32) != v10 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
    }
    if ( !*(_BYTE *)(a1 + 49) )
      goto LABEL_32;
    v34 = v7 <= 0x3C;
    if ( v7 < 0x3C )
    {
      if ( v7 + v10 - 1 < 0x3C )
      {
LABEL_32:
        if ( (unsigned __int8)SpinLock < 2u )
        {
          sub_1C000F800(a3, (char *)&unk_1C0034860 + v7, v10);
          KeSetEvent(&Event, 0, 0);
          KeLeaveCriticalRegion();
        }
        goto LABEL_34;
      }
      v34 = v7 <= 0x3C;
    }
    if ( v34 )
      v52[60 - v7] = *(_BYTE *)(a1 + 908);
    goto LABEL_32;
  }
LABEL_34:
  if ( v11 != -1 )
  {
    if ( a3 && v10 )
    {
      if ( v10 < 4 )
        v22 = v10;
      v35 = 0;
      v36 = v22;
      do
      {
        v37 = (unsigned __int8)*a3++;
        v38 = v37 << v35;
        v35 += 8;
        v5 |= v38;
        --v36;
      }
      while ( v36 );
    }
    v39 = *(_QWORD *)(a1 + 80);
    v40 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v39 + 8));
    if ( *(_DWORD *)(v39 + 36) - v12 <= dword_1C0034420 )
    {
      v41 = (_DWORD *)(*(_QWORD *)(v39 + 40) + 48LL * v11);
      *v41 |= 4u;
      v41[4] = v5;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v39 + 8));
    KeLowerIrql(v40);
  }
  return v10;
}
