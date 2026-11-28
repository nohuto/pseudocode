/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0005580
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008762C (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0127D34 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C012A97C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C012AA54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _SLIST_ENTRY *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        _SLIST_ENTRY *a20,
        _SLIST_ENTRY *a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v26; // r15
  __int64 v29; // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // r8
  _QWORD *v32; // rdx
  _QWORD *v33; // rbx
  __int64 CurrentIrql; // rax
  KIRQL v35; // di
  __int64 v36; // rax
  _SLIST_ENTRY *v37; // rdi
  PSLIST_ENTRY v38; // rbx
  _SLIST_ENTRY *v39; // r12
  __int64 v40; // rax
  __int64 v41; // r15
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  void *v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  _SLIST_ENTRY v48; // xmm0
  __int64 v49; // r13
  __int64 v50; // rdx
  __int64 v51; // rax
  int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  int v58; // ecx
  __int64 v59; // rax
  __int16 v60; // cx
  __int64 v61; // rax
  __int16 v62; // cx
  __int64 v63; // rdx
  unsigned int ProfileIdFromPacketInbound; // r15d
  int **v65; // r12
  unsigned int v66; // ecx
  int v67; // eax
  int v68; // edx
  int v69; // r8d
  int ThreadObjectCompartmentId; // edi
  KIRQL v71; // r12
  _QWORD **v72; // rcx
  _QWORD *i; // rax
  _QWORD *v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // r8
  KIRQL v77; // r12
  _QWORD *v78; // rax
  _QWORD *v79; // rdi
  bool v80; // cc
  int v81; // edi
  KIRQL v82; // r12
  _QWORD **v83; // rcx
  _QWORD *j; // rax
  _QWORD *v85; // rbx
  KIRQL v86; // r12
  _QWORD *v87; // rax
  _QWORD *v88; // rdi
  int v89; // r15d
  __int64 v90; // rax
  _DWORD **v91; // r12
  int v92; // eax
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rdi
  _SLIST_ENTRY *v97; // rcx
  int v98; // eax
  _SLIST_ENTRY *v99; // rax
  _SLIST_ENTRY *v100; // rax
  int v101; // r9d
  char v102; // bl
  __int64 v104; // rax
  const void *v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // rcx
  unsigned int v108; // r8d
  __int64 v109; // r9
  __int64 v110; // rax
  __int64 v111; // rbx
  _DWORD *v112; // rcx
  int *v113; // rcx
  __int64 v114; // rax
  __int64 v115; // rcx
  int v116; // eax
  unsigned int v117; // r8d
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rbx
  unsigned int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rbx
  _DWORD *v125; // rcx
  unsigned int v126; // [rsp+48h] [rbp-B8h]
  char v127; // [rsp+61h] [rbp-9Fh]
  KIRQL NewIrql; // [rsp+62h] [rbp-9Eh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v130; // [rsp+70h] [rbp-90h]
  __int16 v131; // [rsp+72h] [rbp-8Eh]
  __int16 v132; // [rsp+74h] [rbp-8Ch]
  __int64 v133; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY v134; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v135; // [rsp+88h] [rbp-78h]
  int v136; // [rsp+8Ch] [rbp-74h]
  int v137; // [rsp+90h] [rbp-70h]
  int v138; // [rsp+94h] [rbp-6Ch]
  int **v139; // [rsp+98h] [rbp-68h]
  __int64 v140; // [rsp+A0h] [rbp-60h]
  __int64 v141; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v142; // [rsp+B0h] [rbp-50h] BYREF
  _SLIST_ENTRY *v143; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v144; // [rsp+C0h] [rbp-40h]
  __int64 v145; // [rsp+C8h] [rbp-38h]
  int v146; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v147; // [rsp+D8h] [rbp-28h]
  __int64 v148; // [rsp+E0h] [rbp-20h] BYREF
  _SLIST_ENTRY *v149; // [rsp+E8h] [rbp-18h]
  __int64 v150; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v151; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v152; // [rsp+100h] [rbp+0h]
  __int64 v153; // [rsp+108h] [rbp+8h] BYREF
  __int64 v154; // [rsp+110h] [rbp+10h]
  __int64 v155; // [rsp+118h] [rbp+18h]
  int v156; // [rsp+120h] [rbp+20h] BYREF
  __int64 v157; // [rsp+128h] [rbp+28h]
  int v158; // [rsp+130h] [rbp+30h] BYREF
  __int64 v159; // [rsp+138h] [rbp+38h]
  int v160; // [rsp+140h] [rbp+40h] BYREF
  __int64 v161; // [rsp+148h] [rbp+48h]
  int v162; // [rsp+150h] [rbp+50h] BYREF
  __int64 v163; // [rsp+158h] [rbp+58h]
  _QWORD v164[7]; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v166; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v167; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE Source2[80]; // [rsp+200h] [rbp+100h] BYREF

  v26 = a19;
  v145 = a9;
  v139 = a14;
  v29 = 0LL;
  v152 = a26;
  v130 = a2;
  v150 = 0LL;
  v151 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v144 = a4;
  v140 = a19;
  v133 = 0LL;
  v127 = 0;
  memset(v164, 0, sizeof(v164));
  v143 = 0LL;
  v30 = (_QWORD *)WfpNblInfoGet(a19);
  v31 = v30;
  if ( !v30 || (v32 = MmBadPointer, v30 == MmBadPointer) )
  {
    v33 = 0LL;
    v32 = MmBadPointer;
    if ( v30 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v30[1];
  }
  if ( v26 && v33 && v33 != v32 )
  {
    memset(Source2, 0, sizeof(Source2));
    v104 = v33[39];
    if ( v104 )
    {
      v33[39] = 0LL;
      v29 = v104;
      _InterlockedDecrement(&gAleASyncCount);
      v133 = v104;
    }
    v105 = v33 + 22;
    if ( RtlCompareMemory(v105, Source2, 0x50uLL) != 80 )
    {
      v106 = a1;
      if ( v29 )
        v106 = v29;
      WfpAleTransferAleIpsecContext(v105, v106 + 136);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(2LL, v32, v31);
    v35 = CurrentIrql;
    NewIrql = CurrentIrql;
    v127 = 1;
  }
  else
  {
    v35 = NewIrql;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v36 = 9 * CurrentIrql;
  if ( *((_BYTE *)gPerProcessorContext + 8 * v36 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v134) )
      {
        v38 = v134;
        v37 = ListEntry;
        goto LABEL_10;
      }
      v108 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v109 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v110 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v108 < *(_DWORD *)gIncomingValuesLookasideList )
        v110 = v108;
      v111 = *(_QWORD *)(v109 + 8 * v110);
      if ( !*(_BYTE *)(v111 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v109 + 8 * v110));
      ++*(_DWORD *)(v111 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v111) < *(_WORD *)(v111 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v111, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v111 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v111 + 56))(ListEntry, v111);
      }
    }
    ListEntry = 0LL;
    v134 = 0LL;
    if ( v127 )
    {
      if ( gWfpPerProContext )
      {
        v112 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v112 == 4 || *v112 == 5 )
          *v112 = 0;
      }
      KeLowerIrql(v35);
    }
    v40 = WfpReportSysErrorAsNtStatus(v107, "WfpAlepAuthorizeAccept", 3221225626LL);
    v49 = v133;
    v41 = v40;
    v102 = 0;
    goto LABEL_115;
  }
  v37 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v36 + 3);
  v38 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v36 + 2);
  ListEntry = v37;
  v134 = v38;
  *((_BYTE *)gPerProcessorContext + 8 * v36 + 32) = 1;
LABEL_10:
  v39 = a10;
  v40 = WfpAlePreClassify(a1, (_DWORD)v37, (_DWORD)a5, (unsigned int)&a6, (__int64)a10, (__int64)&a11, 0LL);
  v41 = v40;
  if ( v40 )
    goto LABEL_156;
  memset(v37, 0, 0x270uLL);
  v44 = *(_QWORD *)(a1 + 488);
  v45 = &gAleNullSid;
  LOWORD(v148) = v130;
  HIDWORD(v148) = *a3;
  v149 = v37;
  v157 = *(_QWORD *)(v44 + 16);
  v156 = *(unsigned __int16 *)(v44 + 10);
  LODWORD(v37[a3[1]].Next) = 12;
  *((_QWORD *)&v37[a3[1]].Next + 1) = &v156;
  v46 = *(_QWORD *)(a1 + 496);
  v159 = v46 + 104;
  v158 = *(_DWORD *)(v46 + 48);
  LODWORD(v37[a3[2]].Next) = 16;
  *((_QWORD *)&v37[a3[2]].Next + 1) = &v158;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
    v45 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
  LODWORD(v37[a3[37]].Next) = 13;
  *((_QWORD *)&v37[a3[37]].Next + 1) = v45;
  v47 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
  if ( v47 )
  {
    v40 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), &v150, v42, v43);
    v41 = v40;
    if ( v40 )
    {
LABEL_156:
      v49 = v133;
LABEL_126:
      v102 = 1;
      goto LABEL_115;
    }
  }
  v48 = *a5;
  v49 = v133;
  v50 = v133 + 136;
  LODWORD(v37[a3[38]].Next) = 12;
  *((_QWORD *)&v37[a3[38]].Next + 1) = &v150;
  v37[a3[3]] = v48;
  v37[a3[7]] = *v39;
  LODWORD(v37[a3[41]].Next) = 20;
  *((_QWORD *)&v37[a3[41]].Next + 1) = a1 + 445;
  LODWORD(v37[a3[43]].Next) = 20;
  *((_QWORD *)&v37[a3[43]].Next + 1) = a1 + 461;
  v154 = 0LL;
  v155 = 0LL;
  v51 = v49;
  if ( !v49 )
    v51 = a1;
  LOBYTE(v154) = 0;
  v153 = v51;
  LODWORD(v37[a3[6]].Next) = 1;
  *((_BYTE *)&v37[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  v52 = 0;
  LODWORD(v37[a3[16]].Next) = 3;
  v53 = v50;
  if ( !v49 )
    v53 = a1 + 136;
  if ( v53 )
  {
    v54 = v50;
    if ( !v49 )
      v54 = a1 + 136;
    v52 = 2 * (*(_DWORD *)(v54 + 32) & 1);
    if ( !v49 )
      v50 = a1 + 136;
    if ( (*(_DWORD *)(v50 + 32) & 0x800) != 0 )
      v52 |= 0x10000u;
  }
  v55 = v52 | 1;
  if ( !a16 )
    v55 = v52;
  v56 = v55 | 0x400000;
  if ( !a22 )
    v56 = v55;
  v57 = v56 | 0x800000;
  if ( !a23 )
    v57 = v56;
  v58 = v57 | 0x1000000;
  if ( !a24 )
    v58 = v57;
  *((_DWORD *)&v37[a3[16]].Next + 2) = v58;
  v59 = a3[5];
  v60 = __ROR2__(a6, 8);
  v132 = v60;
  LODWORD(v37[v59].Next) = 2;
  *((_WORD *)&v37[a3[5]].Next + 4) = v60;
  v61 = a3[8];
  v62 = __ROR2__(a11, 8);
  v131 = v62;
  LODWORD(v37[v61].Next) = 2;
  v63 = (__int64)a8;
  *((_WORD *)&v37[a3[8]].Next + 4) = v62;
  LODWORD(v37[a3[42]].Next) = 20;
  *((_QWORD *)&v37[a3[42]].Next + 1) = a1 + 453;
  LODWORD(v37[a3[44]].Next) = 20;
  *((_QWORD *)&v37[a3[44]].Next + 1) = a1 + 469;
  LODWORD(v37[a3[4]].Next) = 1;
  *((_BYTE *)&v37[a3[4]].Next + 8) = a7;
  LODWORD(v37[a3[12]].Next) = 4;
  *((_QWORD *)&v37[a3[12]].Next + 1) = v63 + 16;
  LODWORD(v37[a3[13]].Next) = 3;
  *((_DWORD *)&v37[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v63 + 40) + 20LL);
  LODWORD(v37[a3[14]].Next) = 3;
  ProfileIdFromPacketInbound = 0;
  v65 = v139;
  *((_DWORD *)&v37[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v63 + 40) + 24LL);
  LODWORD(v37[a3[19]].Next) = 3;
  v66 = 2 * a3[19];
  *((_DWORD *)&v37[a3[19]].Next + 2) = *(_DWORD *)(v63 + 8);
  if ( v65[5][5] != 131 )
  {
    if ( !v140 )
    {
LABEL_176:
      ProfileIdFromPacketInbound = *((_DWORD *)v65 + 12);
      goto LABEL_89;
    }
    v67 = *(_DWORD *)(v140 + 272);
    v66 = 0;
    v68 = 0;
    v135 = 0;
    v69 = 0;
    v138 = 0;
    v137 = v67;
    if ( !v67 )
    {
LABEL_86:
      ProfileIdFromPacketInbound = v66;
      goto LABEL_87;
    }
    ThreadObjectCompartmentId = **v65;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL, 0LL);
    v71 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E07A8);
    if ( !KeTestSpinLock(&qword_1C01E07A0) )
    {
      _InterlockedDecrement(&dword_1C01E07A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &LockHandle);
      _InterlockedIncrement(&dword_1C01E07A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v72 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
    for ( i = *v72; i != v72; i = (_QWORD *)*i )
    {
      v74 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v74 + 8);
        goto LABEL_44;
      }
    }
    v74 = 0LL;
LABEL_44:
    _InterlockedDecrement(&dword_1C01E07A8);
    KeLowerIrql(v71);
    if ( v74 )
    {
      v77 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
      if ( !KeTestSpinLock(v74 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v74 + 18, &v166);
        _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
      }
      v78 = (_QWORD *)v74[20];
      if ( v78 == v74 + 20 )
      {
LABEL_161:
        v79 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v79 = v78 - 21;
          if ( *((_DWORD *)v78 - 40) == v137 )
            break;
          v78 = (_QWORD *)*v78;
          if ( v78 == v74 + 20 )
            goto LABEL_161;
        }
        _InterlockedIncrement((volatile signed __int32 *)v79 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
      KeLowerIrql(v77);
      if ( *((int *)v74 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v74[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v74);
      if ( v79 )
      {
        v80 = *((_DWORD *)v79 + 36) <= 0;
        ProfileIdFromPacketInbound = *((_DWORD *)v79 + 12);
        v138 = 1;
        if ( v80 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v79 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v79[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v79);
      }
    }
    v81 = **v139;
    if ( !v81 )
      v81 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v75, v76);
    v82 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01DB558);
    if ( !KeTestSpinLock(&qword_1C01DB550) )
    {
      _InterlockedDecrement(dword_1C01DB558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v167);
      _InterlockedIncrement(dword_1C01DB558);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v167);
    }
    v83 = (_QWORD **)(qword_1C01DB548 + 16LL * (v81 & (unsigned int)(dword_1C01DB544 - 1)));
    for ( j = *v83; j != v83; j = (_QWORD *)*j )
    {
      v85 = j - 6;
      if ( *((_DWORD *)j - 12) == v81 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v85 + 8);
        goto LABEL_65;
      }
    }
    v85 = 0LL;
LABEL_65:
    _InterlockedDecrement(dword_1C01DB558);
    KeLowerIrql(v82);
    if ( !v85 )
      goto LABEL_169;
    v86 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v85 + 38);
    if ( !KeTestSpinLock(v85 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v85 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v85 + 18, &v168);
      _InterlockedIncrement((volatile signed __int32 *)v85 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v168);
    }
    v87 = (_QWORD *)v85[20];
    if ( v87 == v85 + 20 )
    {
LABEL_167:
      v88 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v88 = v87 - 21;
        if ( *((_DWORD *)v87 - 40) == v137 )
          break;
        v87 = (_QWORD *)*v87;
        if ( v87 == v85 + 20 )
          goto LABEL_167;
      }
      _InterlockedIncrement((volatile signed __int32 *)v88 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v85 + 38);
    KeLowerIrql(v86);
    if ( *((int *)v85 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v85 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v85[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v85);
    if ( v88 )
    {
      v80 = *((_DWORD *)v88 + 36) <= 0;
      v66 = *((_DWORD *)v88 + 12);
      v69 = 1;
      v136 = 1;
      v135 = v66;
      if ( v80 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v88 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)v88[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v88);
        v66 = v135;
        v69 = v136;
      }
    }
    else
    {
LABEL_169:
      v66 = v135;
      v69 = v135;
    }
    v68 = v138;
    if ( v138 )
    {
      if ( !v69 )
      {
        v38 = v134;
        v37 = ListEntry;
LABEL_87:
        if ( v68 )
        {
          v65 = v139;
          goto LABEL_89;
        }
LABEL_175:
        v65 = v139;
        if ( v69 )
          goto LABEL_89;
        goto LABEL_176;
      }
    }
    else if ( !v69 )
    {
      goto LABEL_85;
    }
    if ( !v138 )
    {
      v38 = v134;
      ProfileIdFromPacketInbound = v66;
      v37 = ListEntry;
      goto LABEL_175;
    }
LABEL_85:
    v38 = v134;
    v37 = ListEntry;
    if ( ProfileIdFromPacketInbound < v66 )
      goto LABEL_87;
    goto LABEL_86;
  }
  if ( v140 )
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v65, v63, v140);
LABEL_89:
  v126 = ProfileIdFromPacketInbound;
  v89 = v140;
  AlepFillEdgeInterfaceRelatedFields(v66, (_DWORD)a3, (_DWORD)v65, v140, 0LL, 0LL, 0LL, a15, 0, v126, 0, (__int64)v37);
  v90 = a3[34];
  v141 = 0LL;
  v142 = 0LL;
  LODWORD(v37[v90].Next) = 0;
  LODWORD(v37[a3[35]].Next) = 4;
  *((_QWORD *)&v37[a3[35]].Next + 1) = v65 + 9;
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v142, &v141);
    if ( v141 )
    {
      v147 = v141 + 104;
      v146 = *(_DWORD *)(v141 + 48);
      LODWORD(v37[a3[9]].Next) = 16;
      *((_QWORD *)&v37[a3[9]].Next + 1) = &v146;
    }
    if ( !v142 )
      goto LABEL_91;
    v161 = v142 + 104;
    v113 = &v160;
    v160 = *(_DWORD *)(v142 + 48);
    LODWORD(v37[a3[10]].Next) = 16;
    v114 = a3[10];
  }
  else
  {
    if ( !a16 || !a25 )
      goto LABEL_91;
    v115 = *(_QWORD *)(a25 + 496);
    v147 = v115 + 104;
    v116 = *(_DWORD *)(v115 + 48);
    v113 = &v146;
    v146 = v116;
    LODWORD(v37[a3[9]].Next) = 16;
    v114 = a3[9];
  }
  *((_QWORD *)&v37[v114].Next + 1) = v113;
LABEL_91:
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    LODWORD(v37[a3[17]].Next) = 3;
    *((_DWORD *)&v37[a3[17]].Next + 2) = *(_DWORD *)(a1 + 516);
  }
  v91 = a8;
  LODWORD(v37[a3[18]].Next) = 3;
  *((_DWORD *)&v37[a3[18]].Next + 2) = *(_DWORD *)(a1 + 264);
  LODWORD(v37[a3[40]].Next) = 3;
  *((_DWORD *)&v37[a3[40]].Next + 2) = **v91;
  memset(v38, 0, 0x250uLL);
  if ( *(_DWORD *)(a1 + 688) == 1 )
    HIDWORD(v38->Next) |= 0x80000u;
  LODWORD(v38->Next) |= 0x80u;
  *((_QWORD *)&v38->Next + 1) = &v153;
  LODWORD(v38->Next) |= 0x20u;
  v92 = a12;
  v38[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 488) + 32LL);
  LODWORD(v38->Next) |= 4u;
  *((_DWORD *)&v38[2].Next + 2) = v92;
  LODWORD(v38->Next) |= 0x400u;
  *((_DWORD *)&v38[2].Next + 3) = a13;
  LODWORD(v38->Next) |= 0x800u;
  LODWORD(v38[5].Next) = **v91;
  v93 = *(_QWORD *)(a1 + 488);
  v163 = *(_QWORD *)(v93 + 16);
  v162 = *(unsigned __int16 *)(v93 + 10);
  LODWORD(v38->Next) |= 8u;
  v38[3].Next = (_SLIST_ENTRY *)&v162;
  LODWORD(v38->Next) |= 0x10u;
  v94 = a18;
  *((_QWORD *)&v38[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  LODWORD(v38->Next) |= 0x4000u;
  *((_QWORD *)&v38[6].Next + 1) = v94;
  v95 = v130;
  *(_WORD *)(a1 + 400) = v130;
  KfdGetLayerCacheEpoch(v95, a1 + 376);
  v96 = *(_QWORD *)(a1 + 552);
  if ( v96 )
  {
    WfpAleInsertEndpoint(*(_QWORD *)(a1 + 552));
    v97 = *(_SLIST_ENTRY **)(v96 + 544);
  }
  else
  {
    v97 = 0LL;
  }
  LODWORD(v38->Next) |= 0x8000u;
  v164[6] = v97;
  v38[7].Next = a20;
  if ( v97 )
  {
    LODWORD(v38->Next) |= 0x4000000u;
    v38[12].Next = v97;
  }
  v98 = v164[1];
  if ( LODWORD(v164[1]) )
  {
    LODWORD(v38->Next) |= 0x20000u;
    *((_DWORD *)&v38[7].Next + 2) = v98;
  }
  v99 = (_SLIST_ENTRY *)v164[2];
  if ( v164[2] )
  {
    LODWORD(v38->Next) |= 0x10000u;
    v38[8].Next = v99;
    *((_DWORD *)&v38[8].Next + 2) = v164[3];
  }
  v100 = (_SLIST_ENTRY *)v164[4];
  if ( v164[4] )
  {
    LODWORD(v38->Next) |= 0x800000u;
    v38[9].Next = v100;
    *((_DWORD *)&v38[9].Next + 2) = v164[5];
  }
  v38[17].Next = a21;
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v143) )
  {
    LODWORD(v38->Next) |= 2u;
    v38[2].Next = v143;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  LOBYTE(v101) = a17;
  v40 = WfpAleClassify((unsigned int)&v148, (_DWORD)v38, v89, v101, 0LL, v152);
  v41 = v40;
  if ( v40 )
    goto LABEL_126;
  if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFEFFF);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v144 + 16),
        v132,
        v145,
        v131,
        *(_DWORD *)(a1 + 24));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(v144 + 16),
      v132,
      v145,
      v131,
      *(_DWORD *)(a1 + 24));
  }
  v40 = *(unsigned int *)(a1 + 32);
  v102 = 1;
  if ( (v40 & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
LABEL_115:
  if ( v151 )
    v40 = WfpPoolFree(&v151);
  if ( v49 )
    v40 = WfpAleDecrementWaitRef(v49 + 104);
  if ( v102 )
  {
    LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v40 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v40 + 32) = 0;
    }
    else
    {
      v117 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v118 = *((_QWORD *)gMetadataLookasideList + 4);
      v119 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v117 < *(_DWORD *)gMetadataLookasideList )
        v119 = v117;
      v120 = *(_QWORD *)(v118 + 8 * v119);
      if ( !*(_BYTE *)(v120 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v118 + 8 * v119));
      ++*(_DWORD *)(v120 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v120) < *(_WORD *)(v120 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v120, v134);
      }
      else
      {
        ++*(_DWORD *)(v120 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v120 + 56))(v134, v120);
      }
      v121 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v122 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v123 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v121 < *(_DWORD *)gIncomingValuesLookasideList )
        v123 = v121;
      v124 = *(_QWORD *)(v122 + 8 * v123);
      if ( !*(_BYTE *)(v124 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v122 + 8 * v123));
      ++*(_DWORD *)(v124 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v124 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v124 + 56))(ListEntry, v124);
      }
    }
    if ( v127 )
    {
      if ( gWfpPerProContext )
      {
        v125 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v125 == 4 || *v125 == 5 )
          *v125 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v41 )
    WfpReportError(v41, "WfpAlepAuthorizeAccept");
  return v41;
}
