/*
 * XREFs of PciSetPowerStateRaw @ 0x1C0007820
 * Callers:
 *     PciPreScanSubtree @ 0x1C00448C0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciCfgAccessLog @ 0x1C000A370 (PciCfgAccessLog.c)
 *     PciWriteConfigRaw @ 0x1C000EBC0 (PciWriteConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, _DWORD *a5)
{
  int v5; // esi
  ULONG_PTR v6; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  __int64 v9; // r14
  __int64 v10; // rdi
  char v11; // r15
  int v12; // r14d
  KIRQL v13; // r12
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int16 v16; // cx
  __int16 v17; // r9
  __int16 v18; // r10
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // edi
  int v24; // ecx
  __int64 v25; // r8
  char *v26; // rdx
  int v27; // r15d
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // r8
  unsigned int v31; // r15d
  __int64 v32; // r14
  __int64 v33; // rdi
  char v34; // r15
  int v35; // r14d
  KIRQL v36; // r12
  __int64 v37; // rcx
  unsigned int v38; // r10d
  __int16 v39; // cx
  __int16 v40; // r8
  __int16 v41; // r9
  __int64 v42; // rdi
  unsigned int v43; // edx
  __int64 v44; // rax
  unsigned int v45; // r12d
  unsigned int v46; // eax
  unsigned int v47; // edi
  int v48; // ecx
  __int64 v49; // r8
  unsigned __int8 *v50; // rdx
  int v51; // r15d
  int v52; // eax
  int v53; // eax
  KIRQL v54; // r13
  _DWORD *v55; // r8
  int v56; // r15d
  __int64 v57; // r14
  __int64 v58; // rdi
  char v59; // r15
  int v60; // r14d
  KIRQL v61; // r12
  __int64 v62; // rcx
  __int16 v63; // r13
  unsigned int v64; // r9d
  __int16 v65; // cx
  __int16 v66; // r8
  __int64 v67; // rdi
  unsigned int v68; // edx
  __int64 v69; // rax
  __int64 v70; // r12
  unsigned int v71; // r13d
  unsigned int v72; // eax
  unsigned int v73; // edi
  int v74; // ecx
  __int64 v75; // r8
  KIRQL *v76; // rdx
  int v77; // r15d
  int v78; // eax
  int v79; // eax
  KIRQL v80; // r13
  _DWORD *v81; // r8
  unsigned int v82; // edi
  unsigned int v83; // eax
  unsigned int v84; // r13d
  int v86; // r15d
  __int64 v87; // r14
  int v88; // r14d
  __int64 v89; // rdi
  char v90; // r15
  int v91; // r14d
  KIRQL v92; // r12
  __int64 v93; // rcx
  __int16 v94; // r12
  unsigned int v95; // r9d
  __int16 v96; // cx
  __int16 v97; // r8
  __int64 v98; // rdi
  unsigned int v99; // edx
  __int64 v100; // rax
  unsigned int v101; // eax
  unsigned int v102; // edi
  int v103; // ecx
  __int64 v104; // r8
  unsigned __int8 *v105; // rdx
  int v106; // r15d
  int v107; // eax
  int v108; // eax
  _DWORD *v109; // r8
  unsigned int v110; // r12d
  unsigned int v111; // r14d
  int v112; // r13d
  __int64 v113; // r15
  __int64 v114; // r14
  char v115; // r12
  KIRQL v116; // r15
  __int64 v117; // rcx
  bool v118; // zf
  unsigned int v119; // eax
  unsigned int v120; // edi
  int v121; // ecx
  __int64 v122; // r8
  unsigned __int8 *v123; // rdx
  int v124; // eax
  int v125; // eax
  _DWORD *v126; // r8
  __int16 v127; // ax
  __int64 InterruptTimePrecise; // rax
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rax
  int v132; // esi
  int i; // eax
  KIRQL v134; // [rsp+40h] [rbp-31h] BYREF
  KIRQL v135; // [rsp+41h] [rbp-30h]
  unsigned int v136; // [rsp+44h] [rbp-2Dh]
  char v137; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v138[3]; // [rsp+49h] [rbp-28h] BYREF
  _WORD v139[2]; // [rsp+4Ch] [rbp-25h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+50h] [rbp-21h]
  HANDLE CurrentProcessId; // [rsp+58h] [rbp-19h]
  HANDLE CurrentThreadId; // [rsp+60h] [rbp-11h]
  __int64 v143; // [rsp+68h] [rbp-9h] BYREF
  int BugCheckParameter3; // [rsp+70h] [rbp-1h] BYREF
  _WORD BugCheckParameter3_4[2]; // [rsp+74h] [rbp+3h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+7h] BYREF
  __int64 v147; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v148[7]; // [rsp+88h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]

  v5 = 0;
  v6 = a3;
  v7 = a2;
  v137 = 0;
  v139[0] = 0;
  v138[0] = 0;
  Interval.QuadPart = 0LL;
  if ( a5 )
    *a5 = 0;
  v8 = -1;
  v136 = 0;
  v9 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v10 = 0LL;
    v11 = 0;
    v12 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v13 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v14 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v10 = v14 - 16;
        if ( *(_DWORD *)(v14 + 16) == v12 )
          break;
        v14 = *(_QWORD *)v14;
        if ( (__int64 *)v14 == &PciCfgAccessLogListHead )
          goto LABEL_9;
      }
      v11 = 1;
    }
LABEL_9:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v13);
    v9 = 0LL;
    v143 = 0LL;
    if ( v11 )
      v9 = v10;
    if ( v9 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v134 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
      v15 = *(_DWORD *)(v9 + 36);
      v16 = CurrentProcessorNumber;
      v17 = (__int16)CurrentProcessId;
      v18 = (__int16)CurrentThreadId;
      v136 = v15;
      if ( v15
        && (v8 = (v15 - 1) % PciCfgAccessLogSize, v19 = *(_QWORD *)(v9 + 40) + 48LL * v8, (*(_DWORD *)v19 & 2) != 0)
        && (*(_DWORD *)v19 & 1) != 0
        && *(_WORD *)(v19 + 4) == (_WORD)CurrentProcessorNumber
        && *(_WORD *)(v19 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v19 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v19 + 40) == retaddr )
      {
        v129 = KeQueryInterruptTimePrecise(&v143);
        ++*(_DWORD *)(v19 + 20);
        *(_QWORD *)(v19 + 32) = v129;
        v136 = *(_DWORD *)(v9 + 36) - 1;
      }
      else
      {
        v20 = v15 % PciCfgAccessLogSize;
        *(_DWORD *)(v9 + 36) = v15 + 1;
        v8 = v20;
        v19 = *(_QWORD *)(v9 + 40) + 16 * ((unsigned int)v20 + 2 * v20);
        *(_WORD *)(v19 + 4) = v16;
        *(_DWORD *)v19 = 3;
        *(_DWORD *)(v19 + 10) = 65547;
        *(_QWORD *)(v19 + 40) = retaddr;
        *(_WORD *)(v19 + 6) = v17;
        *(_WORD *)(v19 + 8) = v18;
        v21 = KeQueryInterruptTimePrecise(&v143);
        *(_QWORD *)(v19 + 24) = v21;
        *(_QWORD *)(v19 + 32) = v21;
        *(_DWORD *)(v19 + 20) = 1;
      }
      *(_DWORD *)v19 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
      KeLowerIrql(v134);
    }
    v7 = a2;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          v7,
          (unsigned int)v6,
          &v137,
          11,
          1);
  v23 = v22;
  if ( v9 && v8 != -1 )
  {
    if ( v22 )
    {
      if ( v22 >= 4 )
        v22 = 4;
      v24 = 0;
      v25 = v22;
      v26 = &v137;
      v27 = 0;
      do
      {
        v28 = (unsigned __int8)*v26++;
        v29 = v28 << v24;
        v24 += 8;
        v27 |= v29;
        --v25;
      }
      while ( v25 );
    }
    else
    {
      v27 = 0;
    }
    v134 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    if ( *(_DWORD *)(v9 + 36) - v136 <= PciCfgAccessLogSize )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v9 + 40) + 48LL * v8);
      *v30 |= 4u;
      v30[4] = v27;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
    KeLowerIrql(v134);
    v7 = a2;
  }
  if ( v23 != 1 )
    KeBugCheckEx(0xC0u, v7, v6, 0xBuLL, 1uLL);
  v31 = -1;
  BugCheckParameter3 = 0;
  v136 = -1;
  v32 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v33 = 0LL;
    v34 = 0;
    v35 = ((unsigned __int8)v6 >> 5) | (8 * ((32 * v7) | v6 & 0x1F));
    v36 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v37 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v33 = v37 - 16;
        if ( *(_DWORD *)(v37 + 16) == v35 )
          break;
        v37 = *(_QWORD *)v37;
        if ( (__int64 *)v37 == &PciCfgAccessLogListHead )
          goto LABEL_39;
      }
      v34 = 1;
    }
LABEL_39:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v36);
    v32 = 0LL;
    v143 = 0LL;
    if ( v34 )
      v32 = v33;
    if ( v32 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v134 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v32 + 8));
      v38 = *(_DWORD *)(v32 + 36);
      v39 = CurrentProcessorNumber;
      v40 = (__int16)CurrentProcessId;
      v41 = (__int16)CurrentThreadId;
      BugCheckParameter3 = v38;
      if ( v38
        && (v31 = (v38 - 1) % PciCfgAccessLogSize,
            v136 = v31,
            v42 = *(_QWORD *)(v32 + 40) + 48LL * v31,
            (*(_DWORD *)v42 & 2) != 0)
        && (*(_DWORD *)v42 & 1) != 0
        && *(_WORD *)(v42 + 4) == (_WORD)CurrentProcessorNumber
        && *(_WORD *)(v42 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v42 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v42 + 40) == retaddr )
      {
        v130 = KeQueryInterruptTimePrecise(&v143);
        ++*(_DWORD *)(v42 + 20);
        *(_QWORD *)(v42 + 32) = v130;
        BugCheckParameter3 = *(_DWORD *)(v32 + 36) - 1;
      }
      else
      {
        v43 = v38 % PciCfgAccessLogSize;
        *(_DWORD *)(v32 + 36) = v38 + 1;
        v31 = v43;
        v136 = v43;
        v42 = *(_QWORD *)(v32 + 40) + 48LL * v43;
        *(_WORD *)(v42 + 4) = v39;
        *(_DWORD *)v42 = 3;
        *(_DWORD *)(v42 + 10) = 65546;
        *(_QWORD *)(v42 + 40) = retaddr;
        *(_WORD *)(v42 + 6) = v40;
        *(_WORD *)(v42 + 8) = v41;
        v44 = KeQueryInterruptTimePrecise(&v143);
        *(_QWORD *)(v42 + 24) = v44;
        *(_QWORD *)(v42 + 32) = v44;
        *(_DWORD *)(v42 + 20) = 1;
      }
      *(_DWORD *)v42 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v32 + 8));
      KeLowerIrql(v134);
    }
    else
    {
      v31 = v136;
    }
  }
  v45 = a2;
  v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v6,
          v138,
          10,
          1);
  v47 = v46;
  if ( v32 && v31 != -1 )
  {
    if ( v46 )
    {
      if ( v46 >= 4 )
        v46 = 4;
      v48 = 0;
      v49 = v46;
      v50 = v138;
      v51 = 0;
      do
      {
        v52 = *v50++;
        v53 = v52 << v48;
        v48 += 8;
        v51 |= v53;
        --v49;
      }
      while ( v49 );
    }
    else
    {
      v51 = 0;
    }
    v54 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v32 + 8));
    if ( *(_DWORD *)(v32 + 36) - BugCheckParameter3 <= (unsigned int)PciCfgAccessLogSize )
    {
      v55 = (_DWORD *)(*(_QWORD *)(v32 + 40) + 48LL * v136);
      *v55 |= 4u;
      v55[4] = v51;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v32 + 8));
    KeLowerIrql(v54);
    v45 = a2;
  }
  if ( v47 != 1 )
    KeBugCheckEx(0xC0u, v45, v6, 0xAuLL, 1uLL);
  if ( v137 == 6 && !v138[0] )
    return 3221225488LL;
  v56 = -1;
  v136 = -1;
  v57 = 0LL;
  BugCheckParameter3_4[0] = 0;
  BugCheckParameter3 = 0;
  CurrentProcessorNumber = 0;
  v134 = 0;
  LODWORD(CurrentThreadId) = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v58 = 0LL;
    v59 = 0;
    v60 = ((unsigned __int8)v6 >> 5) | (8 * ((32 * v45) | v6 & 0x1F));
    v61 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v62 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v58 = v62 - 16;
        if ( *(_DWORD *)(v62 + 16) == v60 )
          break;
        v62 = *(_QWORD *)v62;
        if ( (__int64 *)v62 == &PciCfgAccessLogListHead )
          goto LABEL_69;
      }
      v59 = 1;
    }
LABEL_69:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v61);
    v147 = 0LL;
    v57 = 0LL;
    if ( v59 )
      v57 = v58;
    if ( v57 )
    {
      v63 = KeGetCurrentProcessorNumberEx(0LL);
      v143 = (__int64)PsGetCurrentProcessId();
      CurrentProcessId = PsGetCurrentThreadId();
      v135 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8));
      v64 = *(_DWORD *)(v57 + 36);
      v65 = v143;
      v66 = (__int16)CurrentProcessId;
      LODWORD(CurrentThreadId) = v64;
      if ( v64
        && (v136 = (v64 - 1) % PciCfgAccessLogSize, v67 = *(_QWORD *)(v57 + 40) + 48LL * v136, (*(_DWORD *)v67 & 2) != 0)
        && (*(_DWORD *)v67 & 1) != 0
        && *(_WORD *)(v67 + 4) == v63
        && *(_WORD *)(v67 + 6) == (_WORD)v143
        && *(_WORD *)(v67 + 8) == (_WORD)CurrentProcessId
        && *(void **)(v67 + 40) == retaddr )
      {
        v131 = KeQueryInterruptTimePrecise(&v147);
        ++*(_DWORD *)(v67 + 20);
        *(_QWORD *)(v67 + 32) = v131;
        LODWORD(CurrentThreadId) = *(_DWORD *)(v57 + 36) - 1;
      }
      else
      {
        v68 = v64 % PciCfgAccessLogSize;
        *(_DWORD *)(v57 + 36) = v64 + 1;
        v136 = v68;
        v67 = *(_QWORD *)(v57 + 40) + 48LL * v68;
        *(_WORD *)(v67 + 6) = v65;
        *(_DWORD *)v67 = 3;
        *(_DWORD *)(v67 + 10) = 65550;
        *(_QWORD *)(v67 + 40) = retaddr;
        *(_WORD *)(v67 + 4) = v63;
        *(_WORD *)(v67 + 8) = v66;
        v69 = KeQueryInterruptTimePrecise(&v147);
        *(_QWORD *)(v67 + 24) = v69;
        *(_QWORD *)(v67 + 32) = v69;
        *(_DWORD *)(v67 + 20) = 1;
      }
      *(_DWORD *)v67 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v57 + 8));
      KeLowerIrql(v135);
    }
    v56 = v136;
  }
  v70 = a1;
  v71 = a2;
  v72 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, KIRQL *, int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v6,
          &v134,
          14,
          1);
  v73 = v72;
  if ( v57 && v56 != -1 )
  {
    if ( v72 )
    {
      if ( v72 >= 4 )
        v72 = 4;
      v74 = 0;
      v75 = v72;
      v76 = &v134;
      v77 = 0;
      do
      {
        v78 = *v76++;
        v79 = v78 << v74;
        v74 += 8;
        v77 |= v79;
        --v75;
      }
      while ( v75 );
    }
    else
    {
      v77 = 0;
    }
    v80 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8));
    if ( *(_DWORD *)(v57 + 36) - (int)CurrentThreadId <= (unsigned int)PciCfgAccessLogSize )
    {
      v81 = (_DWORD *)(*(_QWORD *)(v57 + 40) + 48LL * v136);
      *v81 |= 4u;
      v81[4] = v77;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v57 + 8));
    KeLowerIrql(v80);
    v70 = a1;
    v71 = a2;
  }
  if ( v73 != 1 )
    KeBugCheckEx(0xC0u, v71, v6, 0xEuLL, 1uLL);
  if ( (v134 & 0x7F) == 0 || (v134 & 0x7F) == 1 )
  {
    v82 = a2;
    PciReadConfigRaw(v70, a2, (unsigned int)v6, &BugCheckParameter3, 52, 1);
    v83 = 64;
    CurrentProcessorNumber = 64;
  }
  else
  {
    v82 = a2;
    if ( (v134 & 0x7F) == 2 )
    {
      PciReadConfigRaw(v70, a2, (unsigned int)v6, &BugCheckParameter3, 20, 1);
      v83 = 72;
      CurrentProcessorNumber = 72;
    }
    else
    {
      v83 = 0;
    }
  }
  v84 = BugCheckParameter3;
  if ( !BugCheckParameter3 )
    return 3221225488LL;
  while ( 1 )
  {
    if ( v84 < v83 || v84 > 0xFE || (v84 & 3) != 0 )
      return 3221225488LL;
    v86 = -1;
    v136 = -1;
    v87 = 0LL;
    LODWORD(CurrentThreadId) = 0;
    if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
    {
      v88 = 8 * ((32 * v82) | v6 & 0x1F);
      v89 = 0LL;
      v90 = 0;
      v91 = ((unsigned __int8)v6 >> 5) | v88;
      v92 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
      v93 = PciCfgAccessLogListHead;
      if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
      {
        while ( 1 )
        {
          v89 = v93 - 16;
          if ( *(_DWORD *)(v93 + 16) == v91 )
            break;
          v93 = *(_QWORD *)v93;
          if ( (__int64 *)v93 == &PciCfgAccessLogListHead )
            goto LABEL_107;
        }
        v90 = 1;
      }
LABEL_107:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v92);
      v148[0] = 0LL;
      v87 = 0LL;
      if ( v90 )
        v87 = v89;
      if ( v87 )
      {
        v94 = KeGetCurrentProcessorNumberEx(0LL);
        v143 = (__int64)PsGetCurrentProcessId();
        CurrentProcessId = PsGetCurrentThreadId();
        v135 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v87 + 8));
        v95 = *(_DWORD *)(v87 + 36);
        v96 = v143;
        v97 = (__int16)CurrentProcessId;
        LODWORD(CurrentThreadId) = v95;
        if ( v95
          && (v136 = (v95 - 1) % PciCfgAccessLogSize,
              v98 = *(_QWORD *)(v87 + 40) + 48LL * v136,
              (*(_DWORD *)v98 & 2) != 0)
          && (*(_DWORD *)v98 & 1) != 0
          && *(_WORD *)(v98 + 4) == v94
          && *(_WORD *)(v98 + 6) == (_WORD)v143
          && *(_WORD *)(v98 + 8) == (_WORD)CurrentProcessId
          && *(void **)(v98 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(v148);
          ++*(_DWORD *)(v98 + 20);
          *(_QWORD *)(v98 + 32) = InterruptTimePrecise;
          LODWORD(CurrentThreadId) = *(_DWORD *)(v87 + 36) - 1;
        }
        else
        {
          v99 = v95 % PciCfgAccessLogSize;
          *(_DWORD *)(v87 + 36) = v95 + 1;
          v136 = v99;
          v98 = *(_QWORD *)(v87 + 40) + 48LL * v99;
          *(_WORD *)(v98 + 6) = v96;
          *(_DWORD *)v98 = 3;
          *(_WORD *)(v98 + 10) = v84;
          *(_WORD *)(v98 + 12) = 2;
          *(_QWORD *)(v98 + 40) = retaddr;
          *(_WORD *)(v98 + 4) = v94;
          *(_WORD *)(v98 + 8) = v97;
          v100 = KeQueryInterruptTimePrecise(v148);
          *(_QWORD *)(v98 + 24) = v100;
          *(_QWORD *)(v98 + 32) = v100;
          *(_DWORD *)(v98 + 20) = 1;
        }
        *(_DWORD *)v98 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v87 + 8));
        KeLowerIrql(v135);
      }
      v70 = a1;
      v86 = v136;
    }
    v101 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(v70 + 32))(
             *(_QWORD *)(v70 + 8),
             a2,
             (unsigned int)v6,
             BugCheckParameter3_4,
             v84,
             2);
    v102 = v101;
    if ( v87 && v86 != -1 )
    {
      if ( v101 )
      {
        if ( v101 >= 4 )
          v101 = 4;
        v103 = 0;
        v104 = v101;
        v105 = (unsigned __int8 *)BugCheckParameter3_4;
        v106 = 0;
        do
        {
          v107 = *v105++;
          v108 = v107 << v103;
          v103 += 8;
          v106 |= v108;
          --v104;
        }
        while ( v104 );
      }
      else
      {
        v106 = 0;
      }
      v135 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v87 + 8));
      if ( *(_DWORD *)(v87 + 36) - (int)CurrentThreadId <= (unsigned int)PciCfgAccessLogSize )
      {
        v109 = (_DWORD *)(*(_QWORD *)(v87 + 40) + 48LL * v136);
        *v109 |= 4u;
        v109[4] = v106;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v87 + 8));
      KeLowerIrql(v135);
      v70 = a1;
    }
    if ( v102 != 2 )
      KeBugCheckEx(0xC0u, a2, v6, v84, 1uLL);
    if ( LOBYTE(BugCheckParameter3_4[0]) == 1 )
      break;
    v84 = HIBYTE(BugCheckParameter3_4[0]);
    v83 = CurrentProcessorNumber;
    BugCheckParameter3 = HIBYTE(BugCheckParameter3_4[0]);
    if ( !HIBYTE(BugCheckParameter3_4[0]) )
      goto LABEL_133;
    v82 = a2;
  }
  v84 = BugCheckParameter3;
LABEL_133:
  if ( !v84 )
    return 3221225488LL;
  v110 = v84 + 4;
  v111 = -1;
  LODWORD(CurrentThreadId) = v84 + 4;
  v143 = 0xFFFFFFFFLL;
  v112 = 0;
  v113 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v114 = 0LL;
    v115 = 0;
    v116 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v117 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v114 = v117 - 16;
        if ( *(_DWORD *)(v117 + 16) == (((unsigned __int8)v6 >> 5) | (8 * ((32 * a2) | v6 & 0x1F))) )
          break;
        v117 = *(_QWORD *)v117;
        if ( (__int64 *)v117 == &PciCfgAccessLogListHead )
          goto LABEL_140;
      }
      v115 = 1;
    }
LABEL_140:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v116);
    v118 = v115 == 0;
    v110 = (unsigned int)CurrentThreadId;
    v113 = 0LL;
    if ( !v118 )
      v113 = v114;
    PciCfgAccessLog(v113, 3, (unsigned __int16)CurrentThreadId, 2, 0LL, (__int64)retaddr, (__int64)&v143);
    v112 = HIDWORD(v143);
    v111 = v143;
  }
  v119 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           a2,
           (unsigned int)v6,
           v139,
           v110,
           2);
  v120 = v119;
  if ( v113 && v111 != -1 )
  {
    if ( v119 )
    {
      if ( v119 >= 4 )
        v119 = 4;
      v121 = 0;
      v122 = v119;
      v123 = (unsigned __int8 *)v139;
      do
      {
        v124 = *v123++;
        v125 = v124 << v121;
        v121 += 8;
        v5 |= v125;
        --v122;
      }
      while ( v122 );
    }
    v135 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v113 + 8));
    if ( *(_DWORD *)(v113 + 36) - v112 <= (unsigned int)PciCfgAccessLogSize )
    {
      v126 = (_DWORD *)(*(_QWORD *)(v113 + 40) + 48LL * v111);
      *v126 |= 4u;
      v126[4] = v5;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v113 + 8));
    KeLowerIrql(v135);
    v110 = (unsigned int)CurrentThreadId;
  }
  if ( v120 != 2 )
    KeBugCheckEx(0xC0u, a2, v6, v110, 1uLL);
  v127 = v139[0];
  if ( a5 )
    *a5 = (v139[0] & 3) + 1;
  if ( (v127 & 3) == a4 - 1 )
    return 0LL;
  if ( !KeGetCurrentIrql() )
  {
    v139[0] = ((unsigned __int8)v127 ^ (unsigned __int8)(a4 - 1)) & 3 ^ v127;
    PciWriteConfigRaw(a1, a2, (unsigned int)v6, v139);
    if ( a4 != 4 )
    {
      v132 = 100;
      for ( i = 10000; ; i = 1000 )
      {
        Interval.QuadPart = (unsigned int)(-10 * i);
        Interval.QuadPart -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, &Interval);
        PciReadConfigRaw(a1, a2, (unsigned int)v6, v139, v110, 2);
        if ( (v139[0] & 3) == a4 - 1 )
          break;
        if ( !--v132 )
          return 3221225488LL;
      }
    }
    return 0LL;
  }
  return 3221225688LL;
}
