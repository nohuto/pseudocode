/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C0016494
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C000387C (WfpAlepFreePeerInformation.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0007868 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00180FC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C002CAD0 (WfpShimIndicateDiscardGeneral.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006F890 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0088810 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0130008 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C0130078 (AleGetOriginalAppId.c)
 *     AleSetFlowPreclassified @ 0x1C0131854 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136FF8 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C01372F4 (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C01373B4 (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C0137474 (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C0137550 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0137BD4 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C013800C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0138098 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C01C128C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C133C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        unsigned __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        _DWORD *a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        _OWORD *a14,
        int a15,
        unsigned __int8 a16,
        _SLIST_ENTRY *a17,
        _BYTE *a18,
        _SLIST_ENTRY *a19,
        _DWORD *a20)
{
  __int64 OriginalRedirectRecordInList; // rbx
  KIRQL v23; // r14
  KSPIN_LOCK v24; // rdi
  char v25; // r12
  __int64 v26; // r13
  __int64 LayerCacheEpoch; // rax
  __int64 CurrentIrql; // rax
  __int64 v29; // rcx
  int v30; // ecx
  KSPIN_LOCK v31; // rcx
  __int64 v32; // r8
  unsigned int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rbx
  _DWORD *v37; // rcx
  __int64 v38; // rax
  __int16 v39; // r12
  unsigned int v40; // edi
  int v41; // r13d
  int v42; // r14d
  unsigned __int16 v43; // ax
  __int64 v44; // rcx
  _SLIST_ENTRY v45; // xmm0
  __int64 v46; // rcx
  int v47; // eax
  PSLIST_ENTRY v48; // r14
  __int64 v49; // rdx
  __int64 v50; // r8
  KSPIN_LOCK v51; // rcx
  unsigned __int16 v52; // r12
  __int64 v53; // rax
  void *v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  char v60; // bl
  __int64 v61; // xmm1_8
  KSPIN_LOCK v62; // rcx
  __int64 v63; // rax
  KSPIN_LOCK v64; // rcx
  KSPIN_LOCK v65; // rax
  KSPIN_LOCK v66; // rax
  __int64 v67; // xmm1_8
  int v68; // r9d
  KSPIN_LOCK v69; // r8
  __int16 v70; // ax
  const wchar_t *v71; // rdx
  const wchar_t *v72; // rdx
  const wchar_t *v73; // rdx
  const wchar_t *v74; // rdx
  __int16 v75; // cx
  unsigned __int8 v76; // al
  __int64 v77; // r8
  __int64 v78; // r10
  __int64 v79; // r10
  __int64 v80; // r13
  int v81; // ebx
  __int64 v82; // rdi
  int v83; // ecx
  __int64 v84; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v86; // r8
  int v87; // r12d
  int v88; // edx
  __int64 OriginalAppId; // rax
  __int64 v90; // rdi
  KSPIN_LOCK v91; // rdx
  int v92; // edx
  int v93; // ecx
  int v94; // eax
  int v95; // ecx
  int v96; // edx
  PSLIST_ENTRY v97; // rdi
  _OWORD *v98; // r12
  KSPIN_LOCK v99; // rcx
  __int64 *v100; // rcx
  KSPIN_LOCK v101; // r13
  __int64 v102; // rbx
  char *v103; // rdi
  int v104; // edx
  _DWORD *v105; // rcx
  ULONG_PTR v106; // r8
  _RTL_DYNAMIC_HASH_TABLE *v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rax
  _RTL_DYNAMIC_HASH_TABLE *v110; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  _SLIST_ENTRY *v113; // rcx
  int v114; // eax
  _SLIST_ENTRY *v115; // rax
  _SLIST_ENTRY *v116; // rax
  __int64 v117; // rdx
  __int64 v118; // r8
  KSPIN_LOCK v119; // rcx
  _SLIST_ENTRY v120; // xmm0
  __int64 v121; // r13
  unsigned int v122; // eax
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r8
  const char *v126; // rdx
  void (*v127)(void); // rax
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // r8
  KSPIN_LOCK v131; // rcx
  __int64 v132; // rax
  KSPIN_LOCK v133; // rax
  KSPIN_LOCK v134; // rcx
  KSPIN_LOCK v135; // rax
  _SLIST_ENTRY v136; // xmm6
  char v137; // bl
  __int64 v138; // xmm0_8
  __int64 *v139; // rdx
  _QWORD *v140; // rcx
  int v141; // r9d
  int v142; // edx
  _BYTE *v143; // r14
  __int64 v144; // rax
  KSPIN_LOCK v145; // rcx
  KSPIN_LOCK v146; // rdx
  int v147; // r9d
  __int64 v148; // rcx
  _OWORD *v149; // rax
  __int128 v150; // xmm1
  _BYTE *v151; // rsi
  __int64 v152; // rdi
  unsigned int v153; // r8d
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // rdi
  unsigned int v157; // r8d
  __int64 v158; // r9
  __int64 v159; // rax
  __int64 v160; // rdi
  _DWORD *v161; // r9
  char v163; // [rsp+68h] [rbp-A0h]
  char v164; // [rsp+69h] [rbp-9Fh]
  __int64 v165; // [rsp+70h] [rbp-98h]
  char v166; // [rsp+78h] [rbp-90h]
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp-88h] BYREF
  __int64 v168; // [rsp+88h] [rbp-80h]
  PSLIST_ENTRY v169; // [rsp+90h] [rbp-78h] BYREF
  _SLIST_ENTRY *v170; // [rsp+98h] [rbp-70h]
  __int128 v171; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v172; // [rsp+B0h] [rbp-58h]
  __int128 v173; // [rsp+B8h] [rbp-50h] BYREF
  int v174; // [rsp+C8h] [rbp-40h] BYREF
  int v175; // [rsp+CCh] [rbp-3Ch]
  KSPIN_LOCK v176; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v177; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v178; // [rsp+E8h] [rbp-20h]
  __int128 v179; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v180; // [rsp+100h] [rbp-8h] BYREF
  int v181; // [rsp+110h] [rbp+8h]
  _SLIST_ENTRY *v182; // [rsp+118h] [rbp+10h]
  _SLIST_ENTRY *v183; // [rsp+120h] [rbp+18h] BYREF
  __int128 v184; // [rsp+128h] [rbp+20h] BYREF
  __int64 v185; // [rsp+138h] [rbp+30h] BYREF
  __int64 v186; // [rsp+140h] [rbp+38h] BYREF
  _OWORD *v187; // [rsp+148h] [rbp+40h] BYREF
  KSPIN_LOCK v188; // [rsp+150h] [rbp+48h] BYREF
  PVOID Context; // [rsp+158h] [rbp+50h] BYREF
  __int128 v190; // [rsp+160h] [rbp+58h] BYREF
  _SLIST_ENTRY v191; // [rsp+170h] [rbp+68h]
  __int64 v192; // [rsp+180h] [rbp+78h]
  __int128 v193; // [rsp+188h] [rbp+80h] BYREF
  __int128 v194; // [rsp+198h] [rbp+90h] BYREF
  __int128 v195; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v196; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v197; // [rsp+1C8h] [rbp+C0h] BYREF
  _SLIST_ENTRY v198; // [rsp+1D8h] [rbp+D0h]
  _QWORD *v199; // [rsp+1E8h] [rbp+E0h]
  __int128 v200; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v201; // [rsp+200h] [rbp+F8h]
  __int128 v202; // [rsp+208h] [rbp+100h]
  __int128 v203; // [rsp+218h] [rbp+110h]
  __int128 v204; // [rsp+228h] [rbp+120h]
  _SLIST_ENTRY *v205; // [rsp+238h] [rbp+130h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+258h] [rbp+150h] BYREF
  KIRQL NewIrql; // [rsp+2C8h] [rbp+1C0h]

  OriginalRedirectRecordInList = 0LL;
  v23 = 0;
  v24 = SpinLock[54];
  v25 = 0;
  v172 = (__int64 *)v24;
  v26 = 0LL;
  v187 = 0LL;
  v176 = 0LL;
  ListEntry = 0LL;
  v169 = 0LL;
  v190 = 0LL;
  NewIrql = 0;
  v164 = 0;
  v165 = 0LL;
  v177 = 0LL;
  v198 = 0LL;
  if ( a16 && v24 && (!*(_DWORD *)(v24 + 328) || !*(_QWORD *)(v24 + 336)) )
  {
    *a20 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    OriginalRedirectRecordInList = LayerCacheEpoch;
    goto LABEL_293;
  }
  *((_WORD *)SpinLock + 200) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, SpinLock + 47);
  if ( !a15 || (SpinLock[4] & 0x4000) != 0 || gAleEnableNameOnSecureSocket )
  {
    v185 = 0LL;
    v186 = 0LL;
    v183 = 0LL;
    v25 = 1;
    v201 = 0LL;
    v200 = 0LL;
    v205 = 0LL;
    v180 = 0LL;
    v163 = 1;
    v194 = 0LL;
    v170 = 0LL;
    v179 = 0LL;
    v175 = 0;
    v196 = 0LL;
    v197 = 0LL;
    v195 = 0LL;
    v171 = 0LL;
    v202 = 0LL;
    v203 = 0LL;
    v204 = 0LL;
    v173 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v29 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        HIDWORD(CurrentIrql) = MEMORY[0xFFFFF7800000000C];
        *(_QWORD *)(v29 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v29 = 5;
      }
      v164 = 1;
    }
    LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
    {
      ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
      v169 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
      *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
      v163 = 1;
LABEL_15:
      v30 = *((_DWORD *)SpinLock + 9);
      if ( (v30 & 0x10000) == 0 || (v30 & 0x2000) != 0 && (SpinLock[4] & 0x1000000) != 0 )
      {
        if ( (v30 & 0x12000) == 0x2000 )
        {
          OriginalRedirectRecordInList = v24;
          v170 = (_SLIST_ENTRY *)v24;
        }
      }
      else
      {
        v31 = SpinLock[54];
        if ( !v31 )
        {
          v32 = 3221225506LL;
          *a20 = 4097;
LABEL_37:
          LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v31, "WfpAlepAuthorizeConnect", v32);
          OriginalRedirectRecordInList = LayerCacheEpoch;
          goto LABEL_292;
        }
        OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v31, 0x1000000LL, 0x2000LL);
        v170 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
        v38 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
        v165 = v38;
        v26 = v38;
        if ( v38 )
        {
          OriginalRedirectRecordInList = *(_QWORD *)(v38 + 432);
          v170 = (_SLIST_ENTRY *)OriginalRedirectRecordInList;
        }
        v30 = *((_DWORD *)SpinLock + 9);
      }
      if ( (v30 & 0x12000) != 0x2000
        || (SpinLock[4] & 0x1000000) != 0
        || (HIDWORD(v168) = 1, !OriginalRedirectRecordInList) )
      {
        HIDWORD(v168) = 0;
      }
      if ( (v30 & 0x10000) == 0
        || (SpinLock[4] & 0x1000000) != 0
        || !v26
        || (LODWORD(v168) = 1, !OriginalRedirectRecordInList) )
      {
        LODWORD(v168) = 0;
      }
      v39 = *((_WORD *)SpinLock + 20);
      if ( v39 == 2 )
      {
        v40 = 82;
        v41 = 85;
      }
      else
      {
        v40 = 86;
        v41 = 89;
      }
      while ( 1 )
      {
        v174 = 0;
        v188 = 0LL;
        memset(&LockHandle, 0, sizeof(LockHandle));
        OriginalRedirectRecordInList = 0LL;
        v42 = 0;
        v193 = 0LL;
        v181 = 0;
        LayerCacheEpoch = KfdIsLayerEmpty((unsigned __int16)v40);
        if ( (_DWORD)LayerCacheEpoch )
          goto LABEL_82;
        LOWORD(v193) = v40;
        v184 = 0LL;
        DWORD1(v193) = word_1C01CCD30[2 * v40 - 164];
        LayerCacheEpoch = (__int64)&v184;
        *((_QWORD *)&v193 + 1) = &v184;
        if ( v40 == 82 )
          break;
        switch ( v40 )
        {
          case 'S':
            goto LABEL_66;
          case 'T':
            goto LABEL_65;
          case 'U':
            goto LABEL_63;
          case 'V':
            goto LABEL_71;
          case 'W':
LABEL_66:
            if ( !a10 )
              goto LABEL_82;
            LayerCacheEpoch = 3LL;
            if ( v39 != 2 )
              LayerCacheEpoch = 11LL;
            if ( *a10 != (_DWORD)LayerCacheEpoch )
              goto LABEL_82;
            v45 = *(_SLIST_ENTRY *)a10;
LABEL_76:
            *(&v184 + word_1C01CCD30[2 * v40 - 163]) = (__int128)v45;
            goto LABEL_77;
          case 'X':
LABEL_65:
            v43 = a6;
            break;
          default:
LABEL_63:
            v43 = a11;
            break;
        }
        v44 = 2LL * word_1C01CCD30[2 * v40 - 163];
        *((_DWORD *)&v184 + 2 * v44) = 2;
        *((_WORD *)&v184 + 4 * v44 + 4) = __ROR2__(v43, 8);
LABEL_77:
        LayerCacheEpoch = KfdPreClassify((unsigned __int16)v40, &v193, &v188);
        if ( (_DWORD)LayerCacheEpoch )
        {
          LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v46, "KfdPreClassify", (unsigned int)LayerCacheEpoch);
          OriginalRedirectRecordInList = LayerCacheEpoch;
        }
        else
        {
          v42 = 1;
          v181 = 1;
        }
        if ( !OriginalRedirectRecordInList )
          goto LABEL_83;
        LayerCacheEpoch = WfpReportError(OriginalRedirectRecordInList, "WfpAlePreClassifyForLayer");
LABEL_82:
        if ( OriginalRedirectRecordInList )
        {
          LayerCacheEpoch = WfpReportError(OriginalRedirectRecordInList, "WfpAlePreClassify");
LABEL_90:
          if ( !OriginalRedirectRecordInList )
          {
            v48 = ListEntry;
            memset(ListEntry, 0, 0x290uLL);
            v51 = SpinLock[61];
            v52 = a2;
            DWORD1(v171) = *a3;
            LOWORD(v171) = a2;
            *((_QWORD *)&v171 + 1) = v48;
            *((_QWORD *)&v180 + 1) = *(_QWORD *)(v51 + 16);
            LODWORD(v180) = *(unsigned __int16 *)(v51 + 10);
            LODWORD(v48[a3[1]].Next) = 12;
            *((_QWORD *)&v48[a3[1]].Next + 1) = &v180;
            if ( (_DWORD)v168 )
            {
              v26 = v165;
              *((_QWORD *)&v179 + 1) = *(_QWORD *)(v165 + 496) + 200LL;
              LODWORD(v179) = *(_DWORD *)(*(_QWORD *)(v165 + 496) + 64LL);
              v53 = *(_QWORD *)(v165 + 496);
              v54 = *(void **)(v53 + 256);
              v55 = *(_QWORD *)(v53 + 136);
              if ( !v55
                || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 32LL), &v177),
                    (OriginalRedirectRecordInList = LayerCacheEpoch) == 0) )
              {
                v56 = *(_QWORD *)(v165 + 728);
                if ( v56 )
                  *((_QWORD *)&v173 + 1) = v56 + 104;
                v57 = *(_QWORD *)(v165 + 728);
                if ( v57 )
                {
                  v58 = -1LL;
                  do
                    ++v58;
                  while ( *(_WORD *)(v57 + 2 * v58 + 104) );
                  LODWORD(v173) = 2 * v58 + 2;
                }
                else
                {
                  LODWORD(v173) = 0;
                }
                v59 = *(_QWORD *)(v165 + 496);
                v60 = *(_BYTE *)(v59 + 144);
                v61 = *(_QWORD *)(v59 + 168);
                v191 = *(_SLIST_ENTRY *)(v59 + 152);
                v166 = v60;
                v192 = v61;
                if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v57, v49, v50) )
                  v198 = *(_SLIST_ENTRY *)(*(_QWORD *)(v165 + 496) + 184LL);
                WfpAleLogEndpointNrtRecordInfo(
                  a9,
                  *(unsigned __int16 *)(v165 + 40),
                  DWORD2(v180),
                  *(_QWORD *)(v165 + 728),
                  (__int64)&v171);
                goto LABEL_141;
              }
LABEL_291:
              v25 = v163;
LABEL_292:
              v23 = NewIrql;
              goto LABEL_293;
            }
            v62 = SpinLock[62];
            *((_QWORD *)&v179 + 1) = v62 + 200;
            LODWORD(v179) = *(_DWORD *)(v62 + 64);
            v63 = *(_QWORD *)(v62 + 136);
            v54 = *(void **)(v62 + 256);
            if ( !v63
              || (LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v63 + 8) + 32LL), &v177),
                  (OriginalRedirectRecordInList = LayerCacheEpoch) == 0) )
            {
              v64 = SpinLock[91];
              v65 = v64 + 104;
              if ( v64 )
              {
                *((_QWORD *)&v173 + 1) = v64 + 104;
                v64 = -1LL;
                do
                  ++v64;
                while ( *(_WORD *)(v65 + 2 * v64) );
                LODWORD(v173) = 2 * v64 + 2;
              }
              else
              {
                LODWORD(v173) = 0;
              }
              v66 = SpinLock[62];
              LOBYTE(v64) = *(_BYTE *)(v66 + 144);
              v67 = *(_QWORD *)(v66 + 168);
              v191 = *(_SLIST_ENTRY *)(v66 + 152);
              v166 = v64;
              v192 = v67;
              if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v64, v49, v50) )
                v198 = *(_SLIST_ENTRY *)(SpinLock[62] + 184);
              v69 = SpinLock[91];
              v70 = *((_WORD *)SpinLock + 20);
              if ( v69 )
              {
                if ( v70 == 2 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                  {
                    v73 = L"App info not available";
                    if ( *((_QWORD *)&v180 + 1) )
                      v73 = (const wchar_t *)*((_QWORD *)&v180 + 1);
                    WPP_SF_sqS_IPV4_q(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      (_DWORD)v73,
                      v69,
                      v68,
                      v69,
                      (__int64)v73,
                      a9,
                      (char)&v171);
                  }
                }
                else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                       && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  v74 = L"App info not available";
                  if ( *((_QWORD *)&v180 + 1) )
                    v74 = (const wchar_t *)*((_QWORD *)&v180 + 1);
                  WPP_SF_sqS_IPV6_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    (_DWORD)v74,
                    v69,
                    v68,
                    v69,
                    (__int64)v74,
                    a9,
                    (char)&v171);
                }
              }
              else if ( v70 == 2 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  v71 = L"App info not available";
                  if ( *((_QWORD *)&v180 + 1) )
                    v71 = (const wchar_t *)*((_QWORD *)&v180 + 1);
                  WPP_SF_sS_IPV4_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    (_DWORD)v71,
                    0,
                    v68,
                    (__int64)v71,
                    a9,
                    (char)&v171);
                }
              }
              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                v72 = L"App info not available";
                if ( *((_QWORD *)&v180 + 1) )
                  v72 = (const wchar_t *)*((_QWORD *)&v180 + 1);
                WPP_SF_sS_IPV6_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  (_DWORD)v72,
                  0,
                  v68,
                  (__int64)v72,
                  a9,
                  (char)&v171);
              }
              v26 = v165;
LABEL_141:
              if ( v54 )
              {
                if ( (*(_DWORD *)(*((_QWORD *)&v179 + 1) + 44LL) & 0x4000) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
                  v48 = ListEntry;
                }
              }
              else
              {
                v54 = &gAleNullSid;
              }
              LODWORD(v48[a3[39]].Next) = 12;
              *((_QWORD *)&v48[a3[39]].Next + 1) = &v173;
              LODWORD(v48[a3[2]].Next) = 16;
              *((_QWORD *)&v48[a3[2]].Next + 1) = &v179;
              LODWORD(v48[a3[37]].Next) = 13;
              *((_QWORD *)&v48[a3[37]].Next + 1) = v54;
              LODWORD(v48[a3[38]].Next) = 12;
              *((_QWORD *)&v48[a3[38]].Next + 1) = &v177;
              v48[a3[3]] = *a5;
              LODWORD(v48[a3[41]].Next) = 20;
              *((_QWORD *)&v48[a3[41]].Next + 1) = SpinLock + 56;
              if ( v168 )
              {
                v175 = a16;
                v76 = INETADDR_ISLOOPBACK(&v170[4].Next + 1, 2LL, 12LL);
                v77 = *((unsigned __int16 *)SpinLock + 20);
                a16 = v76;
                LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, v78, v77, a10, v48);
                OriginalRedirectRecordInList = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                  goto LABEL_291;
              }
              else
              {
                v75 = __ROR2__(a11, 8);
                v48[a3[7]] = *(PSLIST_ENTRY)a10;
                LODWORD(v48[a3[8]].Next) = 2;
                *((_WORD *)&v48[a3[8]].Next + 4) = v75;
                LODWORD(v48[a3[43]].Next) = 20;
                *((_QWORD *)&v48[a3[43]].Next + 1) = SpinLock + 57;
                LODWORD(v48[a3[44]].Next) = 20;
                *((_QWORD *)&v48[a3[44]].Next + 1) = SpinLock + 59;
              }
              v79 = a4;
              v80 = a12;
              v81 = 0;
              LODWORD(v48[a3[6]].Next) = 1;
              *((_BYTE *)&v48[a3[6]].Next + 8) = *((_BYTE *)SpinLock + 24);
              LODWORD(v48[a3[5]].Next) = 2;
              *((_WORD *)&v48[a3[5]].Next + 4) = __ROR2__(a6, 8);
              LODWORD(v48[a3[42]].Next) = 20;
              v82 = a13;
              *((_QWORD *)&v48[a3[42]].Next + 1) = SpinLock + 58;
              LODWORD(v48[a3[4]].Next) = 1;
              *((_BYTE *)&v48[a3[4]].Next + 8) = a7;
              LODWORD(v48[a3[11]].Next) = 1;
              *((_BYTE *)&v48[a3[11]].Next + 8) = a7;
              LODWORD(v48[a3[12]].Next) = 4;
              *((_QWORD *)&v48[a3[12]].Next + 1) = &a8;
              LODWORD(v48[a3[13]].Next) = 3;
              *((_DWORD *)&v48[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
              LODWORD(v48[a3[14]].Next) = 3;
              *((_DWORD *)&v48[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
              LODWORD(v48[a3[19]].Next) = 3;
              v83 = 2 * a3[19];
              *((_DWORD *)&v48[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
              if ( v82 )
              {
                v84 = *(_QWORD *)(v82 + 48);
                Context = 0LL;
                if ( *(_DWORD *)(v84 + 20) == 131 )
                {
                  if ( v80 )
                  {
                    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                           v82,
                                                           a4,
                                                           0,
                                                           v80,
                                                           (__int64)&Context,
                                                           0LL);
                    v83 = (int)Context;
                    v87 = OutgoingPhysicalInterfaceForTunnel;
                    if ( Context )
                    {
                      v81 = *((_DWORD *)Context + 14);
                      IppDereferenceInterface(Context);
                    }
                    if ( v87 == -1073741802 || v87 == -1073741267 )
                    {
                      LOBYTE(v86) = 1;
                      IppResolveNeighbor(v80, 0LL, v86, 0LL);
                    }
                    if ( !v81 && *(_DWORD *)(*(_QWORD *)(v82 + 48) + 24LL) == 14 )
                      v81 = WfpQueryForSingleProfile();
                    v52 = a2;
                    v79 = a4;
                  }
                }
                else
                {
                  v81 = *(_DWORD *)(v82 + 56);
                }
              }
              AlepFillEdgeInterfaceRelatedFields(v83, (_DWORD)a3, 0, 0, v82, v79, v80, 0, 0, v81, 0, (__int64)v48);
              v88 = 0;
              LODWORD(v48[a3[34]].Next) = 0;
              if ( v82 )
              {
                LODWORD(v48[a3[35]].Next) = 4;
                *((_QWORD *)&v48[a3[35]].Next + 1) = v82 + 80;
              }
              else
              {
                LODWORD(v48[a3[35]].Next) = 0;
              }
              if ( SpinLock[54] && (*((_DWORD *)SpinLock + 9) & 0x10000) != 0 )
              {
                OriginalAppId = AleGetOriginalAppId();
                v90 = OriginalAppId;
                if ( OriginalAppId )
                {
                  *((_QWORD *)&v194 + 1) = *(_QWORD *)(OriginalAppId + 8);
                  LODWORD(v194) = *(unsigned __int16 *)(OriginalAppId + 2);
                  LODWORD(v48[a3[36]].Next) = 12;
                  *((_QWORD *)&v48[a3[36]].Next + 1) = &v194;
                  goto LABEL_170;
                }
              }
              else
              {
                v90 = 0LL;
              }
              LODWORD(v48[a3[36]].Next) = v88;
LABEL_170:
              LayerCacheEpoch = WfpAleFindPeerInformationForPeerName((_DWORD)SpinLock, v52, a9, a11, (__int64)&v176);
              OriginalRedirectRecordInList = LayerCacheEpoch;
              if ( !LayerCacheEpoch )
              {
                v91 = v176;
                if ( v176 )
                {
                  LODWORD(v48[a3[33]].Next) = 12;
                  *((_QWORD *)&v48[a3[33]].Next + 1) = *(_QWORD *)(v91 + 64);
                  v92 = *(unsigned __int8 *)(v91 + 2);
                }
                else
                {
                  v92 = 0;
                }
                v93 = 0;
                LODWORD(v48[a3[16]].Next) = 3;
                if ( SpinLock != (PKSPIN_LOCK)-136LL )
                {
                  v93 = 2 * (SpinLock[21] & 1);
                  if ( (SpinLock[21] & 0x800) != 0 )
                    v93 |= 0x10000u;
                }
                v94 = v93 | 1;
                if ( !a16 )
                  v94 = v93;
                v95 = v94 | 0x4000;
                if ( !v92 )
                  v95 = v94;
                v96 = v95 | 0x100000;
                if ( (*((_DWORD *)SpinLock + 9) & 0x2000) == 0 )
                  v96 = v95;
                if ( v90 )
                  v96 |= 0x200000u;
                *((_DWORD *)&v48[a3[16]].Next + 2) = v96;
                if ( v168 )
                  *((_DWORD *)&v48[a3[16]].Next + 2) |= 0x2000000u;
                v97 = v169;
                LODWORD(v48[a3[40]].Next) = 3;
                *((_DWORD *)&v48[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
                *(_QWORD *)&v200 = SpinLock;
                BYTE8(v200) = 1;
                memset(v97, 0, 0x290uLL);
                *((_QWORD *)&v190 + 1) = &v190;
                *(_QWORD *)&v190 = &v190;
                v97[39].Next = (_SLIST_ENTRY *)&v190;
                v97[35].Next = (_SLIST_ENTRY *)SpinLock;
                if ( *((_DWORD *)SpinLock + 172) == 1 )
                  HIDWORD(v97->Next) |= 0x80000u;
                LODWORD(v97->Next) |= 0x80u;
                *((_QWORD *)&v97->Next + 1) = &v200;
                LODWORD(v97->Next) |= 0x20u;
                v97[4].Next = *(_SLIST_ENTRY **)(SpinLock[61] + 32);
                LODWORD(v97->Next) |= 0x800u;
                OriginalRedirectRecordInList = 0LL;
                v98 = a14;
                LODWORD(v97[5].Next) = ***(_DWORD ***)(a4 + 8);
                LODWORD(v97->Next) |= 0x4000u;
                *((_QWORD *)&v97[6].Next + 1) = v98;
                v99 = SpinLock[61];
                v178 = (__int64 *)(&v97[6].Next + 1);
                *((_QWORD *)&v195 + 1) = *(_QWORD *)(v99 + 16);
                LODWORD(v195) = *(unsigned __int16 *)(v99 + 10);
                LODWORD(v97->Next) |= 8u;
                v97[3].Next = (_SLIST_ENTRY *)&v195;
                LODWORD(v97->Next) |= 0x10u;
                *((_QWORD *)&v97[3].Next + 1) = *(_QWORD *)(SpinLock[62] + 56);
                if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
                {
                  v100 = v172;
                  LODWORD(v97->Next) |= 0x20000000u;
                  v97[13].Next = (_SLIST_ENTRY *)(v100 + 9);
                  if ( *((_DWORD *)v100 + 82) )
                  {
                    LODWORD(v97->Next) |= 0x10000000u;
                    *((_DWORD *)&v97[12].Next + 3) = *((_DWORD *)v100 + 82);
                  }
                  LODWORD(v97->Next) |= 0x40000000u;
                  *((_QWORD *)&v97[13].Next + 1) = v100;
                }
                if ( SpinLock[27] )
                {
                  WfpAleQueryPeerTokenInformation(SpinLock, &v186, &v185);
                  if ( v185 )
                  {
                    *((_QWORD *)&v196 + 1) = v185 + 200;
                    LODWORD(v196) = *(_DWORD *)(v185 + 64);
                    LODWORD(v48[a3[9]].Next) = 16;
                    *((_QWORD *)&v48[a3[9]].Next + 1) = &v196;
                  }
                  if ( v186 )
                  {
                    *((_QWORD *)&v197 + 1) = v186 + 200;
                    LODWORD(v197) = *(_DWORD *)(v186 + 64);
                    LODWORD(v48[a3[10]].Next) = 16;
                    *((_QWORD *)&v48[a3[10]].Next + 1) = &v197;
                  }
                }
                v101 = SpinLock[69];
                if ( v101 )
                {
                  memset(&v207, 0, sizeof(v207));
                  v102 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                  v103 = (char *)endpointHandleTable + v102;
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v102 + 64), &v207);
                  v104 = 0;
                  if ( *((int *)v103 + 18) >= 0 )
                  {
                    v105 = v103 + 128;
                    do
                    {
                      while ( *v105 )
                        ;
                      ++v104;
                      v105 += 16;
                    }
                    while ( v104 <= *((_DWORD *)v103 + 18) );
                  }
                  if ( !_InterlockedCompareExchange64(
                          (volatile signed __int64 *)(v101 + 544),
                          *(_QWORD *)((char *)endpointHandleTable + v102 + 424),
                          0LL) )
                  {
                    *(_QWORD *)((char *)endpointHandleTable + v102 + 424) += *(unsigned int *)endpointHandleTable;
                    *(_QWORD *)(v101 + 536) = *(_QWORD *)(v101 + 544);
                    v106 = *(_QWORD *)(v101 + 536);
                    v107 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v102 + 384);
                    if ( !v106 )
                    {
                      *(_QWORD *)(v101 + 536) = -1LL;
                      v106 = -1LL;
                    }
                    if ( !RtlInsertEntryHashTable(v107, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v101 + 520), v106, 0LL) )
                    {
                      v109 = WfpReportSysErrorAsNtStatus(v108, "RtlCreateHashTable", 3221225495LL);
                      if ( v109 )
                        WfpReportError(v109, "WfpHashtableInsert");
                    }
                    v110 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v102 + 384);
                    TableSize = v110->TableSize;
                    NumEntries = v110->NumEntries;
                    if ( NumEntries <= 3 * TableSize )
                    {
                      if ( NumEntries < TableSize )
                      {
                        while ( RtlContractHashTable(v110) && NumEntries < v110->TableSize )
                          ;
                      }
                    }
                    else
                    {
                      while ( RtlExpandHashTable(v110) && NumEntries > 3 * v110->TableSize )
                        ;
                    }
                    v172 = (__int64 *)(v101 + 104);
                    WfpAleIncrementWaitRefEx(v101 + 104, 1LL);
                  }
                  KeReleaseInStackQueuedSpinLock(&v207);
                  v113 = *(_SLIST_ENTRY **)(v101 + 544);
                  OriginalRedirectRecordInList = 0LL;
                  v48 = ListEntry;
                  v97 = v169;
                }
                else
                {
                  v113 = 0LL;
                }
                LODWORD(v97->Next) |= 0x8000u;
                v205 = v113;
                v97[7].Next = a17;
                if ( v113 )
                {
                  LODWORD(v97->Next) |= 0x4000000u;
                  v97[12].Next = v113;
                }
                v114 = DWORD2(v202);
                if ( DWORD2(v202) )
                {
                  LODWORD(v97->Next) |= 0x20000u;
                  *((_DWORD *)&v97[7].Next + 2) = v114;
                }
                v115 = (_SLIST_ENTRY *)v203;
                if ( (_QWORD)v203 )
                {
                  LODWORD(v97->Next) |= 0x10000u;
                  v97[8].Next = v115;
                  *((_DWORD *)&v97[8].Next + 2) = DWORD2(v203);
                }
                v116 = (_SLIST_ENTRY *)v204;
                if ( (_QWORD)v204 )
                {
                  LODWORD(v97->Next) |= 0x800000u;
                  v97[9].Next = v116;
                  *((_DWORD *)&v97[9].Next + 2) = DWORD2(v204);
                }
                v97[17].Next = a19;
                *((_QWORD *)&v97[31].Next + 1) = SpinLock[40];
                v172 = (__int64 *)(&v97[31].Next + 1);
                if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v183) )
                {
                  LODWORD(v97->Next) |= 2u;
                  v97[2].Next = v183;
                  if ( (*((_DWORD *)SpinLock + 9) & 0x2000) != 0 )
                  {
                    v119 = SpinLock[54];
                    if ( v119 )
                      *(_QWORD *)(v119 + 416) = v183;
                  }
                  KfdAleReleaseFlowHandleForFlow(SpinLock);
                }
                v120 = v191;
                LOBYTE(v97[37].Next) = v166;
                v170 = v97 + 37;
                *(PSLIST_ENTRY)((char *)v97 + 600) = v120;
                v182 = (PSLIST_ENTRY)((char *)v97 + 600);
                *((_QWORD *)&v97[38].Next + 1) = v192;
                v199 = &v97[38].Next + 1;
                if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(&v97[38].Next + 1, v117, v118) )
                  v97[40] = v198;
                v121 = (__int64)a20;
                v122 = KfdClassify((unsigned __int16)v171, &v171, v97, 0LL, 0LL, a20);
                v124 = 0LL;
                if ( v122 )
                {
                  v125 = v122;
                  v126 = "KfdClassify";
                  goto LABEL_247;
                }
                v123 = *v178;
                if ( *v178 && *(_BYTE *)(v123 + 81) )
                {
                  if ( a18 )
                    *a18 = 1;
                  if ( !*(_DWORD *)(v123 + 8) )
                    v123 = *(_QWORD *)(v123 + 336);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v123 + 84), 0xFFFFFFFF) == 1 )
                  {
                    v127 = *(void (**)(void))(v123 + 24);
                    *(_BYTE *)(v123 + 81) = 0;
                    v127();
                  }
                  v128 = WfpReportSysErrorAsNtStatus(v123, "WfpAleClassify", 259LL);
                  v48 = ListEntry;
                  v97 = v169;
                  goto LABEL_248;
                }
                if ( *(_DWORD *)v121 != 4097 )
                  goto LABEL_252;
                v125 = 3221225506LL;
                v126 = "WfpAleClassify";
LABEL_247:
                v128 = WfpReportSysErrorAsNtStatus(v123, v126, v125);
LABEL_248:
                OriginalRedirectRecordInList = v128;
                v124 = 0LL;
                if ( v128 && (_DWORD)v128 != 259 )
                {
                  LayerCacheEpoch = WfpShimIndicateDiscardGeneral(
                                      (unsigned __int16)v171,
                                      (unsigned int)&v171,
                                      (_DWORD)v97,
                                      0,
                                      0,
                                      v121);
                }
                else
                {
LABEL_252:
                  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    v124 = 16LL;
                  LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, v124);
                  if ( (_DWORD)LayerCacheEpoch )
                    LayerCacheEpoch = IndicateAleSuccessAudit(
                                        (unsigned __int16)v171,
                                        (unsigned int)&v171,
                                        (_DWORD)v97,
                                        *(_QWORD *)(v121 + 16),
                                        *v172);
                }
                if ( OriginalRedirectRecordInList )
                {
                  LayerCacheEpoch = WfpReportError(OriginalRedirectRecordInList, "WfpAleClassify");
                }
                else
                {
                  if ( *(_DWORD *)v121 == 4097 || !v168 )
                  {
                    v143 = a18;
                  }
                  else
                  {
                    if ( v175 )
                      *((_DWORD *)&v48[a3[16]].Next + 2) |= 1u;
                    *((_DWORD *)&v48[a3[16]].Next + 2) &= ~0x2000000u;
                    WfpAleFreeMarshaledFqbnValue((__int64)&v177);
                    v131 = SpinLock[62];
                    *((_QWORD *)&v179 + 1) = v131 + 200;
                    LODWORD(v179) = *(_DWORD *)(v131 + 64);
                    v172 = *(__int64 **)(v131 + 256);
                    v132 = *(_QWORD *)(v131 + 136);
                    if ( v132 )
                    {
                      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v132 + 8) + 32LL), &v177);
                      OriginalRedirectRecordInList = LayerCacheEpoch;
                      if ( LayerCacheEpoch )
                        goto LABEL_290;
                    }
                    v133 = SpinLock[91];
                    v134 = v133 + 104;
                    *((_QWORD *)&v173 + 1) = v133 + 104;
                    if ( v133 )
                    {
                      v144 = -1LL;
                      do
                        ++v144;
                      while ( *(_WORD *)(v134 + 2 * v144) );
                      LODWORD(v173) = 2 * v144 + 2;
                    }
                    else
                    {
                      *((_QWORD *)&v173 + 1) = 0LL;
                      LODWORD(v173) = 0;
                    }
                    v135 = SpinLock[62];
                    v137 = *(_BYTE *)(v135 + 144);
                    v138 = *(_QWORD *)(v135 + 168);
                    v191 = *(_SLIST_ENTRY *)(v135 + 152);
                    v136 = v191;
                    v192 = v138;
                    Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v134, v129, v130);
                    v139 = (__int64 *)&gAleNullSid;
                    LODWORD(v48[a3[2]].Next) = 16;
                    *((_QWORD *)&v48[a3[2]].Next + 1) = &v179;
                    v140 = v199;
                    LOBYTE(v170->Next) = v137;
                    *v182 = v136;
                    *v140 = v192;
                    if ( v172 )
                      v139 = v172;
                    LODWORD(v48[a3[37]].Next) = 13;
                    *((_QWORD *)&v48[a3[37]].Next + 1) = v139;
                    LODWORD(v48[a3[39]].Next) = 12;
                    *((_QWORD *)&v48[a3[39]].Next + 1) = &v173;
                    WfpAleLogEndpointNrtRecordInfo(
                      a9,
                      *((unsigned __int16 *)SpinLock + 20),
                      DWORD2(v180),
                      SpinLock[91],
                      (__int64)&v171);
                    v141 = (int)a10;
                    LODWORD(v48[a3[38]].Next) = 12;
                    *((_QWORD *)&v48[a3[38]].Next + 1) = &v177;
                    WfpAlepAuthOutboundFlowRestoreDestinationInformation(
                      (_DWORD)a3,
                      v142,
                      (_DWORD)SpinLock,
                      v141,
                      a11,
                      (__int64)v48);
                    v143 = a18;
                    LayerCacheEpoch = WfpAleClassify((unsigned __int16 *)&v171, (__int64)v97, 0LL, 0, a18, v121);
                    OriginalRedirectRecordInList = LayerCacheEpoch;
                  }
                  if ( !OriginalRedirectRecordInList )
                  {
                    LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(SpinLock, v97);
                    OriginalRedirectRecordInList = LayerCacheEpoch;
                    if ( !LayerCacheEpoch )
                    {
                      if ( v176 && *(_BYTE *)(v176 + 1) && gAleEnableNameOnSecureSocket )
                      {
                        v145 = SpinLock[28];
                        if ( v145 && _InterlockedExchangeAdd((volatile signed __int32 *)(v145 + 24), 0xFFFFFFFF) == 1 )
                          WfpAlepFreePeerInformation((PSLIST_ENTRY)v145);
                        v146 = v176;
                        SpinLock[28] = v176;
                        _InterlockedIncrement((volatile signed __int32 *)(v146 + 24));
                        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
                        _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFFFFFFE);
                      }
                      LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
                      OriginalRedirectRecordInList = 0LL;
                      if ( (LayerCacheEpoch & 0x4000) != 0 )
                      {
                        LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(
                                            authorizeContextPPLookasideList,
                                            &v187);
                        OriginalRedirectRecordInList = LayerCacheEpoch;
                        if ( LayerCacheEpoch )
                          goto LABEL_290;
                        v147 = (int)v187;
                        v148 = 2LL;
                        v149 = v187;
                        do
                        {
                          *v149 = *v98;
                          v149[1] = v98[1];
                          v149[2] = v98[2];
                          v149[3] = v98[3];
                          v149[4] = v98[4];
                          v149[5] = v98[5];
                          v149[6] = v98[6];
                          v149 += 8;
                          v150 = v98[7];
                          v98 += 8;
                          *(v149 - 1) = v150;
                          --v148;
                        }
                        while ( v148 );
                        *v149 = *v98;
                        v149[1] = v98[1];
                        v149[2] = v98[2];
                        v149[3] = v98[3];
                        v149[4] = v98[4];
                        LayerCacheEpoch = WfpAleSecureSocketAdd(
                                            (_DWORD)SpinLock,
                                            *((unsigned __int16 *)SpinLock + 20),
                                            (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                            v147,
                                            0LL);
                        OriginalRedirectRecordInList = LayerCacheEpoch;
                        if ( LayerCacheEpoch )
                          goto LABEL_290;
                        *v143 = 1;
                        LayerCacheEpoch = *((unsigned int *)SpinLock + 8);
                      }
                      v26 = v165;
                      v25 = v163;
                      v23 = NewIrql;
                      if ( (LayerCacheEpoch & 0x40) == 0 )
                        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x40u);
                      goto LABEL_293;
                    }
                  }
                }
              }
            }
          }
LABEL_290:
          v26 = v165;
          goto LABEL_291;
        }
LABEL_83:
        if ( v42 )
        {
          AleSetFlowPreclassified(SpinLock, v40);
          KfdGetLayerPreclassifyEpoch((unsigned __int16)v40, &v174);
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          v47 = (int)(v40 - 82) % 4;
          SpinLock[v47 + 56] = v188;
          *((_DWORD *)SpinLock + v47 + 96) = v174;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        if ( (int)++v40 > v41 )
          goto LABEL_90;
      }
LABEL_71:
      if ( !a5 )
        goto LABEL_82;
      LayerCacheEpoch = 3LL;
      if ( v39 != 2 )
        LayerCacheEpoch = 11LL;
      if ( LODWORD(a5->Next) != (_DWORD)LayerCacheEpoch )
        goto LABEL_82;
      v45 = *a5;
      goto LABEL_76;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v169) )
        goto LABEL_35;
      v33 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v34 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v35 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v33 < *(_DWORD *)gIncomingValuesLookasideList )
        v35 = v33;
      v36 = *(_QWORD *)(v34 + 8 * v35);
      if ( !*(_BYTE *)(v36 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v34 + 8 * v35));
      ++*(_DWORD *)(v36 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v36) < *(_WORD *)(v36 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v36 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v36 + 56))(ListEntry, v36);
      }
      OriginalRedirectRecordInList = 0LL;
    }
    v25 = 0;
    ListEntry = 0LL;
    v169 = 0LL;
    v163 = 0;
    if ( v164 )
    {
      if ( gWfpPerProContext )
      {
        v37 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v37 - 4) <= 1 )
          *v37 = 0;
      }
      KeLowerIrql(NewIrql);
      v25 = 0;
      v163 = 0;
    }
LABEL_35:
    if ( !v25 )
    {
      v32 = 3221225626LL;
      goto LABEL_37;
    }
    goto LABEL_15;
  }
LABEL_293:
  if ( *((_QWORD *)&v177 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((void **)&v177 + 1);
    *((_QWORD *)&v177 + 1) = 0LL;
    LODWORD(v177) = 0;
  }
  if ( v26 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v26);
  if ( v176 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(SpinLock);
  if ( v25 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v151 = gPerProcessorContext;
    v152 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(v169[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v151[8 * v152 + 24] )
    {
      v151[8 * v152 + 32] = 0;
    }
    else
    {
      v153 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v154 = *((_QWORD *)gMetadataLookasideList + 4);
      v155 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v153 < *(_DWORD *)gMetadataLookasideList )
        v155 = v153;
      v156 = *(_QWORD *)(v154 + 8 * v155);
      if ( !*(_BYTE *)(v156 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v154 + 8 * v155));
      ++*(_DWORD *)(v156 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v156) < *(_WORD *)(v156 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v156, v169);
      }
      else
      {
        ++*(_DWORD *)(v156 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v156 + 56))(v169, v156);
      }
      v157 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v158 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v159 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v157 < *(_DWORD *)gIncomingValuesLookasideList )
        v159 = v157;
      v160 = *(_QWORD *)(v158 + 8 * v159);
      if ( !*(_BYTE *)(v160 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v158 + 8 * v159));
      ++*(_DWORD *)(v160 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v160) < *(_WORD *)(v160 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v160, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v160 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v160 + 56))(ListEntry, v160);
      }
    }
    if ( v164 )
    {
      if ( gWfpPerProContext )
      {
        v161 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v161 - 4) <= 1 )
          *v161 = 0;
      }
      KeLowerIrql(v23);
    }
  }
  if ( OriginalRedirectRecordInList )
    WfpReportError(OriginalRedirectRecordInList, "WfpAlepAuthorizeConnect");
  return OriginalRedirectRecordInList;
}
