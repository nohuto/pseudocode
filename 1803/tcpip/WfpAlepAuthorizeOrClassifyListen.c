/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0005094 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1C007C590 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01308F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0048F98 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C012EB14 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C012EBB4 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _SLIST_ENTRY *a11,
        char a12,
        char a13,
        _BYTE *a14,
        __int64 *a15)
{
  char v16; // r13
  _SLIST_ENTRY *v18; // rsi
  __int64 *v20; // r12
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int16 v35; // cx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // eax
  unsigned __int16 v42; // ax
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  int v50; // edx
  __int64 v51; // rax
  __int64 v52; // rdi
  char *v53; // r15
  int v54; // edx
  _DWORD *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r8
  int v58; // edx
  bool v59; // zf
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdi
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  _BYTE *v69; // r13
  int v70; // r8d
  __int16 v71; // r15
  __int64 v73; // r8
  int v74; // edx
  __int64 v75; // r8
  const char *v76; // rdx
  void (__fastcall *v77)(__int64, _QWORD); // rax
  __int64 v78; // rax
  PSLIST_ENTRY v79; // r9
  PSLIST_ENTRY v80; // rcx
  __int64 v81; // rax
  _SLIST_ENTRY v82; // xmm1
  __int16 v83; // cx
  int v84; // r8d
  int v85; // r8d
  char v86; // [rsp+80h] [rbp-80h]
  int v88; // [rsp+84h] [rbp-7Ch] BYREF
  int v89; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v90[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v91; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+A8h] [rbp-58h] BYREF
  void *v93[2]; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v94; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v95[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v96; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-18h]
  int v98; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v99; // [rsp+F8h] [rbp-8h]
  int v100; // [rsp+100h] [rbp+0h] BYREF
  __int64 v101; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v103[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v104[14]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v105; // [rsp+460h] [rbp+360h] BYREF
  __int128 v106; // [rsp+470h] [rbp+370h] BYREF

  v16 = a13;
  v18 = a11;
  v20 = a15;
  v91 = a14;
  v92 = 0LL;
  v93[0] = 0LL;
  v90[0] = 0LL;
  memset(v104, 0, sizeof(v104));
  v24 = *(_QWORD *)(a1 + 496);
  v25 = *(_QWORD *)(a1 + 488);
  HIDWORD(v90[0]) = *a3;
  v90[1] = v104;
  LOWORD(v90[0]) = a2;
  v97 = *(_QWORD *)(v25 + 16);
  v96 = *(unsigned __int16 *)(v25 + 10);
  v26 = a3[1];
  LODWORD(v104[v26]) = 12;
  *((_QWORD *)&v104[v26] + 1) = &v96;
  v99 = v24 + 104;
  v98 = *(_DWORD *)(v24 + 48);
  v27 = a3[2];
  LODWORD(v104[v27]) = 16;
  *((_QWORD *)&v104[v27] + 1) = &v98;
  v28 = &gAleNullSid;
  if ( *(_QWORD *)(v24 + 160) )
    v28 = *(void **)(v24 + 160);
  v29 = a3[12];
  LODWORD(v104[v29]) = 13;
  *((_QWORD *)&v104[v29] + 1) = v28;
  v30 = *(_QWORD *)(v24 + 96);
  if ( v30 )
  {
    v65 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v92, v22, v23);
    if ( v65 )
    {
      v69 = v91;
LABEL_76:
      v71 = a6;
      goto LABEL_53;
    }
  }
  v31 = a9;
  v32 = a3[13];
  v33 = a3[9];
  LODWORD(v104[v32]) = 12;
  *((_QWORD *)&v104[v32] + 1) = &v92;
  v34 = a3[5];
  v104[a3[3]] = *a5;
  v35 = __ROR2__(a6, 8);
  LODWORD(v104[v34]) = 2;
  WORD4(v104[v34]) = v35;
  v86 = v35;
  v36 = a3[4];
  LODWORD(v104[v36]) = 1;
  BYTE8(v104[v36]) = a7;
  v37 = a3[6];
  LODWORD(v104[v37]) = 4;
  *((_QWORD *)&v104[v37] + 1) = &a8;
  v38 = 2LL * a3[7];
  v39 = a3[8];
  *((_DWORD *)v104 + 2 * v38) = 3;
  *((_DWORD *)v104 + 2 * v38 + 2) = v31;
  LODWORD(v38) = a10;
  LODWORD(v104[v39]) = 3;
  DWORD2(v104[v39]) = v38;
  LODWORD(v104[v33]) = 3;
  v40 = (v31 == 24) | 4;
  if ( !a12 )
    v40 = v31 == 24;
  v41 = v40 | 0x20000;
  if ( !v16 )
    v41 = v40;
  DWORD2(v104[v33]) = v41;
  v42 = a3[10];
  if ( a4 )
  {
    v73 = *(_QWORD *)(a4 + 8);
    v74 = 0;
    LODWORD(v104[v42]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v73 + 40) + 20LL) != 131 )
      v74 = *(_DWORD *)(v73 + 48);
    DWORD2(v104[v42]) = v74;
  }
  else
  {
    LODWORD(v104[v42]) = 0;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v43 = *(_DWORD *)(a1 + 516);
    v44 = a3[11];
    LODWORD(v104[v44]) = 3;
    DWORD2(v104[v44]) = v43;
  }
  v45 = *(_DWORD *)(a1 + 620);
  v46 = a3[14];
  v95[0] = a1;
  LODWORD(v104[v46]) = 3;
  DWORD2(v104[v46]) = v45;
  v95[1] = 1LL;
  v95[2] = 0LL;
  memset(v103, 0, sizeof(v103));
  v47 = HIDWORD(v103[0]);
  v48 = *(_DWORD *)(a1 + 688);
  if ( v48 == 1 )
    v47 = 0x80000;
  HIDWORD(v103[0]) = v47;
  if ( v16 )
  {
    v49 = 524320;
    if ( v48 != 1 )
      v49 = 32;
    HIDWORD(v103[0]) = v49;
  }
  v103[1] = v95;
  v50 = LODWORD(v103[0]) | 0xA0;
  v51 = *(_QWORD *)(a1 + 488);
  LODWORD(v103[0]) |= 0xA0u;
  v103[8] = *(_QWORD *)(v51 + 32);
  if ( v18 )
  {
    v50 |= 0x4000u;
    v103[13] = v18;
  }
  LODWORD(v103[0]) = v50 | 0x8000;
  v52 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v53 = (char *)endpointHandleTable + v52;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v52 + 64), &LockHandle);
  v54 = 0;
  if ( *((int *)v53 + 18) >= 0 )
  {
    v55 = v53 + 128;
    do
    {
      while ( *v55 )
        ;
      ++v54;
      v55 += 16;
    }
    while ( v54 <= *((_DWORD *)v53 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v52 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v52 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v52 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v52 + 384));
    v93[1] = (void *)(a1 + 104);
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v56 = *(_QWORD *)(a1 + 488);
  v57 = *(_QWORD *)(a1 + 544);
  v103[14] = v57;
  v58 = LODWORD(v103[0]) | 0x18;
  v59 = *(_WORD *)(a1 + 40) == 23;
  v101 = *(_QWORD *)(v56 + 16);
  v100 = *(unsigned __int16 *)(v56 + 10);
  v103[6] = &v100;
  v60 = *(_QWORD *)(a1 + 496);
  LODWORD(v103[0]) |= 0x18u;
  v61 = *(_QWORD *)(v60 + 40);
  v62 = v57;
  v103[7] = v61;
  if ( v59 && !v57 )
  {
    WfpAleInsertEndpoint(a1);
    v62 = *(_QWORD *)(a1 + 544);
    v58 = v103[0];
  }
  if ( v62 )
  {
    v58 |= 0x8000u;
    v103[14] = v62;
  }
  v63 = *(_DWORD *)(a1 + 620);
  LODWORD(v103[0]) = v58 | 0x800;
  LODWORD(v103[10]) = v63;
  v103[63] = *(_QWORD *)(a1 + 320);
  memset(v20, 0, 0x28uLL);
  v64 = LOWORD(v90[0]);
  *(_DWORD *)v20 = 4097;
  v65 = 0LL;
  v66 = KfdClassify(v64, v90, v103, 0LL, 0LL, v20);
  if ( v66 )
  {
    v75 = v66;
    v76 = "KfdClassify";
  }
  else
  {
    v67 = v103[13];
    if ( v103[13] && *(_BYTE *)(v103[13] + 73LL) )
    {
      if ( v91 )
        *v91 = 1;
      if ( !*(_DWORD *)(v67 + 8) )
        v67 = *(_QWORD *)(v67 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 76), 0xFFFFFFFF) == 1 )
      {
        v77 = *(void (__fastcall **)(__int64, _QWORD))(v67 + 24);
        *(_BYTE *)(v67 + 73) = 0;
        v77(v67, 0LL);
      }
      v75 = 259LL;
    }
    else
    {
      if ( *(_DWORD *)v20 != 4097 )
        goto LABEL_34;
      v75 = 3221225506LL;
    }
    v76 = "WfpAleClassify";
  }
  v78 = WfpReportSysErrorAsNtStatus(v67, v76, v75);
  v65 = v78;
  if ( v78 && (_DWORD)v78 != 259 )
  {
    WfpShimIndicateDiscardGeneral(LOWORD(v90[0]), (int)v90, (int)v103, 0LL, 0, (__int64)v20);
    goto LABEL_38;
  }
LABEL_34:
  v68 = 0LL;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v68 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v68) )
    IndicateAleSuccessAudit(LOWORD(v90[0]), (unsigned int)v90, (unsigned int)v103, v20[2], v103[63]);
LABEL_38:
  if ( v65 )
    WfpReportError(v65, (int)"WfpAleClassify");
  v69 = v91;
  if ( *v91 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( v65 )
    goto LABEL_76;
  v65 = WfpAleProcessPostClassifySocketOptions(a1, v103);
  if ( v65 )
    goto LABEL_76;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || !v18 )
  {
    v71 = a6;
LABEL_46:
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      v88 = 0;
      if ( a4 )
        v88 = ***(_DWORD ***)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v70,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          (__int64)&v88,
          v86);
      }
    }
    else
    {
      v105 = 0uLL;
      if ( a4 )
        v105 = *(_OWORD *)**(_QWORD **)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11,
          v70,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          (__int64)&v105,
          v86);
      }
    }
    if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
      *(_QWORD *)(a1 + 480) = a4;
    *(_WORD *)(a1 + 42) = v71;
    goto LABEL_53;
  }
  if ( a4 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 480) = a4;
  v71 = a6;
  *(_WORD *)(a1 + 42) = a6;
  v65 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v94);
  if ( !v65 )
  {
    v79 = v94;
    v80 = v94;
    v81 = 2LL;
    do
    {
      *v80 = *v18;
      v80[1] = v18[1];
      v80[2] = v18[2];
      v80[3] = v18[3];
      v80[4] = v18[4];
      v80[5] = v18[5];
      v80[6] = v18[6];
      v80 += 8;
      v82 = v18[7];
      v18 += 8;
      v80[-1] = v82;
      --v81;
    }
    while ( v81 );
    *v80 = *v18;
    v80[1] = v18[1];
    v80[2] = v18[2];
    v80[3] = v18[3];
    v80[4].Next = v18[4].Next;
    v83 = *(_WORD *)(a1 + 40);
    if ( v83 == 2 || (*(_DWORD *)(a1 + 32) & 8) != 0 )
    {
      *((_WORD *)&v79[13].Next + 5) = v83;
      *((_WORD *)&v79[13].Next + 6) = *(_WORD *)(a1 + 40);
    }
    else
    {
      *((_WORD *)&v79[13].Next + 5) = v83;
      *((_WORD *)&v79[13].Next + 6) = 2;
    }
    v65 = WfpAleSecureSocketAdd(
            a1,
            *(unsigned __int16 *)(a1 + 40),
            (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
            (_DWORD)v79,
            0LL);
    if ( !v65 )
    {
      *v69 = 1;
      goto LABEL_46;
    }
  }
LABEL_53:
  if ( v93[0] )
    WfpPoolFree(v93);
  if ( !*v69 )
  {
    if ( *(_DWORD *)v20 == 4097 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        v89 = 0;
        if ( a4 )
          v89 = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v84 = (unsigned __int16)__ROR2__(v71, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v84,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v89,
            v84);
        }
      }
      else
      {
        v106 = 0uLL;
        if ( a4 )
          v106 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v85 = (unsigned __int16)__ROR2__(v71, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v85,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            (__int64)&v106,
            v85);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          *(_WORD *)(a1 + 40),
          a4,
          v71,
          0LL,
          0,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          0LL,
          0LL,
          v20[2],
          *(_DWORD *)v20);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        *(_WORD *)(a1 + 40),
        a4,
        v71,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        v20[2],
        *(_DWORD *)v20);
    }
  }
  if ( v65 )
    WfpReportError(v65, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v65;
}
