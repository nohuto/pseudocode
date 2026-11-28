/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C001BA20
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C001B714 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0087308 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0092038 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     AleSetFlowPreclassified @ 0x1C015E0C4 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        KSPIN_LOCK a5,
        _DWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        _DWORD *a19)
{
  _BYTE *v20; // r13
  __int64 v21; // r12
  unsigned __int16 v22; // r14
  _DWORD *v23; // rsi
  __int64 v24; // rbx
  int v26; // esi
  int v27; // r12d
  int v28; // r14d
  KSPIN_LOCK v29; // rcx
  KSPIN_LOCK v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // edx
  __int64 v37; // rax
  int v38; // r9d
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  char v43; // r10
  int v44; // eax
  __int64 v45; // rcx
  unsigned int v46; // r14d
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rcx
  bool v55; // zf
  int v56; // eax
  KSPIN_LOCK v57; // rcx
  int v58; // edx
  __int64 v59; // rsi
  char *v60; // rbx
  int v61; // edx
  _DWORD *v62; // rcx
  KSPIN_LOCK v63; // rax
  KSPIN_LOCK v64; // rcx
  __int64 v65; // rsi
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rsi
  __int64 v71; // rdx
  __int64 v72; // rsi
  ULONG_PTR v73; // r8
  _RTL_DYNAMIC_HASH_TABLE *v74; // rcx
  __int64 v75; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v76; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v79; // r9
  unsigned __int32 v80; // edx
  __int64 v81; // r9
  int v82; // r8d
  int v83; // eax
  __int64 v84; // rcx
  char *v85; // rdx
  int v86; // eax
  __int64 v87; // rcx
  unsigned int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rax
  __int64 v93; // r8
  const char *v94; // rdx
  void (__fastcall *v95)(__int64, _QWORD); // rax
  __int64 v96; // rax
  int v97; // r9d
  __int64 v98; // rcx
  _OWORD *v99; // rax
  __int128 v100; // xmm0
  __int64 v103; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v104; // [rsp+90h] [rbp-70h]
  int v105; // [rsp+98h] [rbp-68h] BYREF
  __int64 v106; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD *v107; // [rsp+A8h] [rbp-58h]
  int v108; // [rsp+B0h] [rbp-50h]
  __int64 v109; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v110; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v111; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD *v112; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v113; // [rsp+D8h] [rbp-28h]
  __int128 v114; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v115; // [rsp+F0h] [rbp-10h] BYREF
  __int128 *v116; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v117; // [rsp+100h] [rbp+0h] BYREF
  __int64 v118; // [rsp+108h] [rbp+8h]
  __int64 v119; // [rsp+110h] [rbp+10h]
  __int64 v120; // [rsp+118h] [rbp+18h] BYREF
  __int64 v121; // [rsp+120h] [rbp+20h]
  __int64 v122; // [rsp+128h] [rbp+28h] BYREF
  KSPIN_LOCK v123; // [rsp+130h] [rbp+30h]
  __int64 v124; // [rsp+138h] [rbp+38h] BYREF
  __int64 v125; // [rsp+140h] [rbp+40h]
  __int64 v126; // [rsp+148h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE v127; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v129[80]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v130[18]; // [rsp+400h] [rbp+300h] BYREF

  v20 = a18;
  v21 = a12;
  v22 = a3;
  v23 = a19;
  v24 = 0LL;
  v126 = a17;
  v112 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  *a18 = 0;
  v103 = v21;
  v113 = v23;
  memset(v129, 0, sizeof(v129));
  if ( !a15 )
  {
    if ( v22 == 2 )
    {
      v26 = 82;
      v27 = 85;
    }
    else
    {
      v26 = 86;
      v27 = 89;
    }
    do
    {
      v105 = 0;
      v24 = 0LL;
      v111 = 0LL;
      v28 = 0;
      v108 = 0;
      memset(&v127, 0, sizeof(v127));
      v115 = 0LL;
      v116 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v26) )
      {
        LOWORD(v115) = v26;
        v85 = &aWfpalegettuple[4 * v26 + 8];
        v114 = 0uLL;
        HIDWORD(v115) = *(unsigned __int16 *)v85;
        v116 = &v114;
        switch ( v26 )
        {
          case 'R':
          case 'V':
            if ( !a6 )
              break;
            v86 = 3;
            if ( a3 != 2 )
              v86 = 11;
            if ( *a6 != v86 )
              break;
            *(&v114 + *((unsigned __int16 *)v85 + 1)) = *(_OWORD *)a6;
LABEL_100:
            v88 = KfdPreClassify((unsigned __int16)v26, &v115, &v111);
            if ( v88 )
            {
              v90 = WfpReportSysErrorAsNtStatus(v89, "KfdPreClassify", v88);
              v24 = v90;
              if ( v90 )
                WfpReportError(v90, (int)"WfpAlePreClassifyForLayer");
            }
            else
            {
              v28 = 1;
              v108 = 1;
            }
            break;
          case 'S':
          case 'W':
            goto LABEL_7;
          case 'T':
          case 'X':
            v87 = 2LL * *((unsigned __int16 *)v85 + 1);
            *((_DWORD *)&v114 + 2 * v87) = 2;
            *((_WORD *)&v114 + 4 * v87 + 4) = __ROR2__(a7, 8);
            goto LABEL_100;
          case 'U':
          case 'Y':
            break;
          default:
            __fastfail(0x25u);
        }
      }
      if ( v24 )
      {
        WfpReportError(v24, (int)"WfpAlePreClassify");
        goto LABEL_57;
      }
      if ( v28 )
      {
        AleSetFlowPreclassified(SpinLock, (unsigned int)v26);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v26, &v105);
        KeAcquireInStackQueuedSpinLock(SpinLock, &v127);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        v91 = (v26 - 82) % 4;
        SpinLock[v91 + 56] = v111;
        *((_DWORD *)SpinLock + v91 + 96) = v105;
        KeReleaseInStackQueuedSpinLock(&v127);
      }
LABEL_7:
      ++v26;
    }
    while ( v26 <= v27 );
    memset(v130, 0, sizeof(v130));
    v29 = SpinLock[61];
    v30 = SpinLock[62];
    LOWORD(v106) = a2;
    HIDWORD(v106) = *a4;
    v107 = v130;
    v121 = *(_QWORD *)(v29 + 16);
    LODWORD(v120) = *(unsigned __int16 *)(v29 + 10);
    v31 = a4[1];
    LODWORD(v130[v31]) = 12;
    *((_QWORD *)&v130[v31] + 1) = &v120;
    v123 = v30 + 136;
    LODWORD(v122) = *(_DWORD *)(v30 + 48);
    v32 = a4[2];
    LODWORD(v130[v32]) = 16;
    *((_QWORD *)&v130[v32] + 1) = &v122;
    v33 = *(void **)(v30 + 200);
    if ( !v33 )
      v33 = &gAleNullSid;
    v34 = a4[14];
    LODWORD(v130[v34]) = 13;
    *((_QWORD *)&v130[v34] + 1) = v33;
    v35 = *(_QWORD *)(v30 + 96);
    if ( v35 )
    {
      v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 32LL), &v109);
      if ( v24 )
        goto LABEL_57;
    }
    v36 = *((_DWORD *)SpinLock + 8);
    v37 = 2LL * a4[15];
    v38 = a10;
    v39 = a4[11];
    *((_DWORD *)v130 + 2 * v37) = 12;
    *((_QWORD *)v130 + v37 + 1) = &v109;
    v40 = a4[17];
    v130[a4[3]] = *(_OWORD *)a6;
    LODWORD(v130[v40]) = 20;
    *((_QWORD *)&v130[v40] + 1) = SpinLock + 56;
    LOBYTE(v37) = *((_BYTE *)SpinLock + 24);
    v41 = a4[6];
    LODWORD(v130[v41]) = 1;
    BYTE8(v130[v41]) = v37;
    LODWORD(v130[v39]) = 3;
    v42 = (v36 >> 5) & 8 | 1;
    if ( v38 != 24 )
      v42 = (v36 >> 5) & 8;
    if ( a13 )
      v42 |= 4u;
    v43 = a14;
    v44 = v42 | 0x20000;
    if ( !a14 )
      v44 = v42;
    if ( (v36 & 0x10) != 0 )
      v44 |= 0x10u;
    if ( a16 )
      v44 |= 0x200u;
    v45 = a4[5];
    v46 = 4;
    DWORD2(v130[v39]) = v44;
    v45 *= 2LL;
    *((_DWORD *)v130 + 2 * v45) = 2;
    *((_WORD *)v130 + 4 * v45 + 4) = __ROR2__(a7, 8);
    v47 = a4[18];
    LODWORD(v130[v47]) = 20;
    *((_QWORD *)&v130[v47] + 1) = SpinLock + 58;
    v48 = a4[4];
    LODWORD(v130[v48]) = 1;
    BYTE8(v130[v48]) = a8;
    v49 = a4[8];
    LODWORD(v130[v49]) = 4;
    *((_QWORD *)&v130[v49] + 1) = &a9;
    v50 = 2LL * a4[9];
    v51 = a4[10];
    *((_DWORD *)v130 + 2 * v50) = 3;
    *((_DWORD *)v130 + 2 * v50 + 2) = v38;
    LODWORD(v50) = a11;
    LODWORD(v130[v51]) = 3;
    DWORD2(v130[v51]) = v50;
    v52 = a4[12];
    if ( a5 )
    {
      v81 = *(_QWORD *)(a5 + 8);
      v82 = 0;
      LODWORD(v130[a4[12]]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v81 + 40) + 20LL) != 131 )
        v82 = *(_DWORD *)(v81 + 48);
      DWORD2(v130[v52]) = v82;
    }
    else
    {
      LODWORD(v130[a4[12]]) = 0;
    }
    if ( (v36 & 0x2000) != 0 )
    {
      v83 = *((_DWORD *)SpinLock + 129);
      v84 = a4[13];
      LODWORD(v130[v84]) = 3;
      DWORD2(v130[v84]) = v83;
    }
    v53 = *((_DWORD *)SpinLock + 155);
    v54 = a4[16];
    v117 = SpinLock;
    LODWORD(v130[v54]) = 3;
    DWORD2(v130[v54]) = v53;
    v55 = *((_DWORD *)SpinLock + 172) == 1;
    v118 = 1LL;
    v119 = 0LL;
    v56 = HIDWORD(v129[0]);
    if ( v55 )
    {
      v56 = HIDWORD(v129[0]) | 0x80000;
      HIDWORD(v129[0]) |= 0x80000u;
    }
    if ( v43 )
      HIDWORD(v129[0]) = v56 | 0x20;
    v57 = SpinLock[61];
    v58 = LODWORD(v129[0]) | 0xA0;
    v21 = v103;
    LODWORD(v129[0]) |= 0xA0u;
    v129[1] = &v117;
    v129[8] = *(_QWORD *)(v57 + 32);
    if ( v103 )
    {
      v58 |= 0x4000u;
      v129[13] = v103;
      LODWORD(v129[0]) = v58;
    }
    v125 = *(_QWORD *)(v57 + 16);
    LODWORD(v124) = *(unsigned __int16 *)(v57 + 10);
    v129[6] = &v124;
    LODWORD(v129[0]) = v58 | 0x18;
    v129[7] = *(_QWORD *)(SpinLock[62] + 40);
    LODWORD(v129[0]) = v58 | 0x8018;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v59 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v60 = (char *)endpointHandleTable + v59;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v59 + 64), &LockHandle);
    v61 = 0;
    if ( *((int *)v60 + 18) >= 0 )
    {
      v62 = v60 + 128;
      do
      {
        while ( *v62 )
          ;
        ++v61;
        v62 += 16;
      }
      while ( v61 <= *((_DWORD *)v60 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v59 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v59 + 424) += *(unsigned int *)endpointHandleTable;
      SpinLock[67] = SpinLock[68];
      v73 = SpinLock[67];
      v74 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v59 + 384);
      if ( !v73 )
      {
        SpinLock[67] = -1LL;
        v73 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v74, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v73, 0LL) )
      {
        v92 = WfpReportSysErrorAsNtStatus(v75, "RtlCreateHashTable", 3221225495LL);
        if ( v92 )
          WfpReportError(v92, (int)"WfpHashtableInsert");
      }
      v76 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v59 + 384);
      TableSize = v76->TableSize;
      NumEntries = v76->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v76) && NumEntries > 3 * v76->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v76) && NumEntries < v76->TableSize )
          ;
      }
      v104 = (volatile signed __int32 *)(SpinLock + 13);
      v79 = *((_BYTE *)SpinLock + 109);
      do
        v80 = *v104;
      while ( (*v104 & 2) == 0
           && ((v80 & 1) != 0 || !v79 && v80 >= 4)
           && v80 != _InterlockedCompareExchange(v104, v80 + 4, v80) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v63 = SpinLock[68];
    LODWORD(v129[0]) |= 0x800u;
    v55 = *((_DWORD *)SpinLock + 6) == 6;
    v129[14] = v63;
    LODWORD(v129[10]) = *((_DWORD *)SpinLock + 155);
    if ( v55 && (SpinLock[4] & 0x10) == 0 )
      v129[63] = v126;
    v64 = SpinLock[62];
    v65 = (__int64)v113;
    LOBYTE(v129[74]) = *(_BYTE *)(v64 + 104);
    *(_OWORD *)&v129[75] = *(_OWORD *)(v64 + 112);
    v129[77] = *(_QWORD *)(v64 + 128);
    v24 = 0LL;
    v66 = KfdClassify((unsigned __int16)v106, &v106, v129, 0LL, 0LL, v113);
    if ( v66 )
    {
      v93 = v66;
      v94 = "KfdClassify";
    }
    else
    {
      v67 = v129[13];
      if ( v129[13] && *(_BYTE *)(v129[13] + 81LL) )
      {
        *v20 = 1;
        if ( !*(_DWORD *)(v67 + 8) )
          v67 = *(_QWORD *)(v67 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 84), 0xFFFFFFFF) == 1 )
        {
          v95 = *(void (__fastcall **)(__int64, _QWORD))(v67 + 24);
          *(_BYTE *)(v67 + 81) = 0;
          v95(v67, 0LL);
        }
        v93 = 259LL;
      }
      else
      {
        if ( *(_DWORD *)v65 != 4097 )
          goto LABEL_40;
        v93 = 3221225506LL;
      }
      v94 = "WfpAleClassify";
    }
    v96 = WfpReportSysErrorAsNtStatus(v67, v94, v93);
    v24 = v96;
    if ( v96 && (_DWORD)v96 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v106, (int)&v106, (int)v129, 0LL, 0, v65);
      goto LABEL_44;
    }
LABEL_40:
    v68 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v68 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v68) )
      IndicateAleSuccessAudit(
        (unsigned __int16)v106,
        (unsigned int)&v106,
        (unsigned int)v129,
        *(_QWORD *)(v65 + 16),
        v129[63]);
LABEL_44:
    if ( v24 )
      WfpReportError(v24, (int)"WfpAleClassify");
    if ( *v20 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    if ( a3 != 2 )
      v46 = 8;
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v46);
    if ( !v24 )
    {
      v22 = a3;
      goto LABEL_52;
    }
    goto LABEL_57;
  }
  *v23 = 4098;
LABEL_52:
  if ( *((_DWORD *)SpinLock + 6) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(SpinLock, v129);
    if ( v24 )
      goto LABEL_57;
  }
  if ( (SpinLock[4] & 0x4000) == 0 || *((_DWORD *)SpinLock + 6) != 17 || !v21 )
  {
    if ( !*v20 && v21 )
    {
      v71 = *(_QWORD *)(v21 + 216);
      v72 = *(_QWORD *)(v21 + 16);
      if ( v71 )
        WfpAleSetBoundLocalAddress(*(_QWORD *)(v21 + 16), v71);
      *(_WORD *)(v72 + 42) = *(_WORD *)(v21 + 224);
    }
LABEL_57:
    v69 = a5;
    goto LABEL_58;
  }
  v69 = a5;
  if ( a5 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
    SpinLock[60] = a5;
  *((_WORD *)SpinLock + 21) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v112);
  if ( !v24 )
  {
    v97 = (int)v112;
    v98 = 2LL;
    v99 = v112;
    do
    {
      v99 += 8;
      v100 = *(_OWORD *)v21;
      v21 += 128LL;
      *(v99 - 8) = v100;
      *(v99 - 7) = *(_OWORD *)(v21 - 112);
      *(v99 - 6) = *(_OWORD *)(v21 - 96);
      *(v99 - 5) = *(_OWORD *)(v21 - 80);
      *(v99 - 4) = *(_OWORD *)(v21 - 64);
      *(v99 - 3) = *(_OWORD *)(v21 - 48);
      *(v99 - 2) = *(_OWORD *)(v21 - 32);
      *(v99 - 1) = *(_OWORD *)(v21 - 16);
      --v98;
    }
    while ( v98 );
    *v99 = *(_OWORD *)v21;
    v99[1] = *(_OWORD *)(v21 + 16);
    v99[2] = *(_OWORD *)(v21 + 32);
    v99[3] = *(_OWORD *)(v21 + 48);
    v99[4] = *(_OWORD *)(v21 + 64);
    v24 = WfpAleSecureSocketAdd((_DWORD)SpinLock, v22, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v97, 0LL);
    if ( !v24 )
      *v20 = 1;
  }
LABEL_58:
  if ( v110 )
  {
    WfpPoolFree(&v110);
    v110 = 0LL;
    LODWORD(v109) = 0;
  }
  if ( !*v20 )
  {
    if ( *v113 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v69,
        a7,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v113 + 2),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(SpinLock[61] + 16),
        *(unsigned __int16 *)(SpinLock[61] + 10),
        *((_WORD *)SpinLock + 20),
        v69,
        a7,
        0LL,
        0,
        *((_WORD *)SpinLock + 12),
        *(_QWORD *)(SpinLock[61] + 32),
        0LL,
        0LL,
        *((_QWORD *)v113 + 2),
        *v113);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
