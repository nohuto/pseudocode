/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0023630
 * Callers:
 *     <none>
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0024BE0 (CarReleaseCacheAwareReference.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0024C1C (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 *     IppCleanupLocalAddress @ 0x1C0080980 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008C9C8 (IppDeleteAdaptiveTableEntry.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0162B00 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0166E44 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01704AC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientComplete @ 0x1C0173200 (IppDetachNlClientComplete.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r15
  int v3; // ebx
  __int64 v4; // r12
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  _BYTE *v13; // rcx
  unsigned __int64 v14; // r9
  signed __int32 v15; // eax
  unsigned int (__fastcall *v16)(__int64); // rax
  char *v17; // r12
  _QWORD *p_Parent; // rdi
  __int64 p_OrderedPointer; // r13
  __int64 v20; // rax
  void *v21; // rcx
  PRTL_AVL_TABLE Parent; // rsi
  size_t v23; // rax
  TABLE_SEARCH_RESULT v24; // eax
  __int64 v25; // r8
  unsigned __int8 v26; // r10
  int v27; // eax
  _BYTE *v28; // r11
  struct _NET_BUFFER *v29; // rsi
  __int64 v30; // rax
  _QWORD *v31; // r9
  bool v32; // zf
  char v33; // r12
  _WORD *v34; // rcx
  unsigned __int8 v35; // r8
  __int64 v36; // rdx
  int v37; // eax
  _QWORD *v38; // rcx
  char v39; // di
  unsigned int v40; // eax
  ULONG DataLength; // ecx
  unsigned int v42; // r9d
  unsigned int v43; // edi
  ULONG v44; // edx
  ULONG v45; // r8d
  __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // cl
  int v49; // ecx
  _QWORD *v50; // r8
  unsigned __int8 v51; // r12
  __int64 *v52; // rax
  _QWORD *v53; // rdi
  int *v54; // rbx
  int v55; // eax
  __int64 *v56; // rsi
  __int64 v57; // rcx
  __int64 v58; // rdx
  _QWORD *v59; // r15
  _DWORD *v60; // rbx
  _QWORD *v61; // rax
  _DWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  PVOID v68; // rdx
  _QWORD *v69; // r9
  __int64 v70; // rdi
  int v71; // eax
  int v72; // ecx
  struct _NET_BUFFER *v73; // rcx
  unsigned int v74; // eax
  _QWORD *v75; // r12
  int *v76; // rax
  int v77; // ecx
  _DWORD *v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 *v81; // r15
  _QWORD *v82; // rsi
  _QWORD *v83; // rax
  _QWORD *v84; // rcx
  _DWORD *v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r12
  __int64 v88; // r11
  unsigned __int64 v89; // rdx
  __int64 v90; // rcx
  _QWORD *v91; // rsi
  __int64 v92; // rax
  void *v93; // rcx
  PRTL_AVL_TABLE v94; // rdi
  size_t v95; // rax
  TABLE_SEARCH_RESULT v96; // eax
  __int64 v97; // rdi
  __int64 v98; // r8
  __int64 v99; // rbx
  unsigned int v100; // ebx
  _QWORD *v101; // rdi
  _QWORD *v102; // rax
  _DWORD *v103; // rax
  struct _NET_BUFFER *v104; // rcx
  unsigned int CurrentMdlOffset; // r8d
  __int64 v106; // rdi
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // r13
  char *v110; // rdi
  _QWORD *v111; // r12
  __int64 v112; // rax
  struct _NET_BUFFER *v113; // rcx
  PRTL_AVL_TABLE v114; // rdi
  size_t v115; // rax
  TABLE_SEARCH_RESULT v116; // eax
  __int64 v117; // r8
  KIRQL v118; // cl
  ULONG v119; // esi
  struct _NET_BUFFER *v120; // rcx
  ULONG v121; // edx
  PVOID v122; // rdx
  __int64 v123; // rbx
  __int64 v124; // r8
  __int64 v125; // rdi
  int v126; // eax
  PVOID v127; // rcx
  signed __int32 v128; // eax
  KIRQL v129; // di
  __int64 v130; // r8
  char *v131; // rax
  char *v132; // rax
  ULONG v133; // eax
  _BYTE *v134; // rax
  int v135; // r8d
  int v136; // r12d
  _DWORD *v137; // rdx
  _DWORD *v138; // r10
  __int64 v139; // r8
  char *v140; // rax
  int v141; // esi
  _DWORD *v142; // r10
  __int64 v143; // r9
  int v144; // r8d
  int v145; // esi
  _DWORD *v146; // rdx
  _DWORD *v147; // r9
  __int64 v148; // r8
  int v149; // [rsp+28h] [rbp-260h]
  KIRQL v150; // [rsp+70h] [rbp-218h]
  char v151; // [rsp+70h] [rbp-218h]
  unsigned __int8 v152; // [rsp+71h] [rbp-217h]
  unsigned __int8 v153; // [rsp+72h] [rbp-216h]
  KIRQL v154; // [rsp+72h] [rbp-216h]
  ULONG v155; // [rsp+74h] [rbp-214h]
  unsigned __int8 v156; // [rsp+78h] [rbp-210h]
  unsigned __int8 v157; // [rsp+79h] [rbp-20Fh]
  unsigned int v158; // [rsp+7Ch] [rbp-20Ch]
  _QWORD *v159; // [rsp+80h] [rbp-208h]
  __int16 v160; // [rsp+88h] [rbp-200h]
  _DWORD *v161; // [rsp+90h] [rbp-1F8h]
  __int64 *v162; // [rsp+90h] [rbp-1F8h]
  __int64 v163; // [rsp+90h] [rbp-1F8h]
  unsigned int v164; // [rsp+98h] [rbp-1F0h]
  _BYTE *v165; // [rsp+A0h] [rbp-1E8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A8h] [rbp-1E0h] BYREF
  PVOID Context; // [rsp+B0h] [rbp-1D8h]
  void *Buf2; // [rsp+B8h] [rbp-1D0h]
  unsigned int v169; // [rsp+C0h] [rbp-1C8h]
  int v170; // [rsp+C4h] [rbp-1C4h]
  _QWORD *v171; // [rsp+C8h] [rbp-1C0h]
  _WORD *v172; // [rsp+D0h] [rbp-1B8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+D8h] [rbp-1B0h] BYREF
  TABLE_SEARCH_RESULT v174; // [rsp+DCh] [rbp-1ACh] BYREF
  TABLE_SEARCH_RESULT v175; // [rsp+E0h] [rbp-1A8h] BYREF
  unsigned int v176; // [rsp+E4h] [rbp-1A4h]
  ULONG DataOffsetDelta; // [rsp+E8h] [rbp-1A0h]
  __int64 v178; // [rsp+F0h] [rbp-198h]
  _WORD *v179; // [rsp+F8h] [rbp-190h]
  __int64 v180; // [rsp+100h] [rbp-188h] BYREF
  unsigned __int64 v181; // [rsp+108h] [rbp-180h]
  __int64 v182; // [rsp+110h] [rbp-178h]
  __int64 v183; // [rsp+118h] [rbp-170h] BYREF
  _QWORD *v184; // [rsp+120h] [rbp-168h]
  struct _NET_BUFFER *v185; // [rsp+128h] [rbp-160h]
  __int64 v186; // [rsp+130h] [rbp-158h]
  PVOID v187; // [rsp+138h] [rbp-150h] BYREF
  PVOID NodeOrParent; // [rsp+140h] [rbp-148h] BYREF
  PVOID v189; // [rsp+148h] [rbp-140h] BYREF
  __int128 v190; // [rsp+150h] [rbp-138h] BYREF
  _QWORD *v191; // [rsp+160h] [rbp-128h]
  __int64 v192; // [rsp+168h] [rbp-120h]
  __int64 v193; // [rsp+170h] [rbp-118h]
  __int64 *v194; // [rsp+178h] [rbp-110h]
  __int64 v195; // [rsp+180h] [rbp-108h] BYREF
  _QWORD *v196; // [rsp+188h] [rbp-100h]
  __int64 *v197; // [rsp+190h] [rbp-F8h]
  __int64 v198; // [rsp+198h] [rbp-F0h] BYREF
  __int64 v199; // [rsp+1A0h] [rbp-E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+1A8h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+1C0h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+1D8h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+1F0h] [rbp-98h] BYREF
  _QWORD v204[3]; // [rsp+208h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+220h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+238h] [rbp-50h] BYREF
  unsigned __int8 v208; // [rsp+2A0h] [rbp+18h]
  KIRQL v209; // [rsp+2A8h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  ProcNumber = 0;
  v3 = 0;
  v159 = 0LL;
  v4 = a1;
  v171 = 0LL;
  v6 = v2[12];
  v158 = 0;
  v164 = 0;
  v169 = 0;
  v182 = 0LL;
  v209 = 0;
  v7 = *v2;
  v194 = v2;
  v8 = *(_QWORD *)(v7 + 40);
  v178 = v8;
  v160 = *(_WORD *)(v8 + 28);
  DataOffsetDelta = *(unsigned __int8 *)(v2[6] + 8);
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v4, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[12] + 16), 1u);
    return;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v152 = 0;
    v209 = KfRaiseIrql(2u);
  }
  else
  {
    v152 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = CurrentProcessorNumber;
  v155 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C0201940[8 * (v160 & 1)]) )
    goto LABEL_227;
  v11 = a2[14];
  v12 = (unsigned __int8)byte_1C020193F[16 * (v160 & 1)];
  v176 = (unsigned __int8)byte_1C020193A[16 * (v160 & 1)];
  v157 = byte_1C020193E[16 * (v160 & 1)];
  v156 = byte_1C020193D[16 * (v160 & 1)];
  v186 = 8 * v10;
  v13 = (_BYTE *)*((_QWORD *)qword_1C0209B68 + v10);
  v193 = (unsigned __int8)byte_1C020193C[16 * (v160 & 1)];
  v165 = v13;
  v208 = *(_BYTE *)(v193 + v11);
  v14 = ((unsigned __int64)v208 << 6) + v8 + 488;
  v181 = v14;
  Context = *(PVOID *)(v14 + 48);
  if ( *v13 || *((_DWORD *)v2 + 108) )
    goto LABEL_227;
  do
  {
    v15 = *(_DWORD *)(v14 + 44);
    if ( (v15 & 1) != 0 )
      goto LABEL_227;
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 44), v15 + 2, v15) );
  if ( (v2[51] & 1) != 0 )
  {
LABEL_227:
    LODWORD(v86) = v10;
LABEL_228:
    v69 = 0LL;
    goto LABEL_125;
  }
  v16 = *(unsigned int (__fastcall **)(__int64))(v8 + 160);
  v17 = (char *)(v12 + v11);
  v192 = v12;
  v179 = 0LL;
  if ( v16(v12 + v11) == 1 )
  {
    v150 = KfRaiseIrql(2u);
    memset(&v200, 0, sizeof(v200));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v200);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
    }
    p_Parent = v2 + 76;
    p_OrderedPointer = 0LL;
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v20 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
    v21 = (void *)*(unsigned __int16 *)(v20 + 6);
    if ( v2[77] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent == p_Parent )
      {
LABEL_234:
        Parent = 0LL;
        v24 = TableInsertAsLeft;
      }
      else
      {
        v23 = *(unsigned __int16 *)(v20 + 6);
        Buf2 = v21;
        while ( memcmp(&Parent[1].OrderedPointer, v17, v23) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          v23 = (size_t)Buf2;
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
            goto LABEL_234;
        }
        v24 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
      }
      NodeOrParent = p_Parent;
      SearchResult = v24;
    }
    else
    {
      v131 = (char *)RtlLookupElementGenericTableFullAvl(
                       (PRTL_AVL_TABLE)*p_Parent,
                       v17 - 104,
                       &NodeOrParent,
                       &SearchResult);
      if ( !v131 )
        goto LABEL_22;
      Parent = (PRTL_AVL_TABLE)(v131 - 32);
    }
    if ( !Parent )
      goto LABEL_22;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    v25 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v25
                                      + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
            2uLL) & 1) == 0 )
      goto LABEL_22;
LABEL_113:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
    goto LABEL_22;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v8 + 160))(v17) != 3 )
    goto LABEL_346;
  v150 = KfRaiseIrql(2u);
  memset(&v201, 0, sizeof(v201));
  _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v201);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
  }
  v91 = v2 + 85;
  p_OrderedPointer = 0LL;
  v189 = 0LL;
  v174 = TableEmptyTree;
  v92 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
  v93 = (void *)*(unsigned __int16 *)(v92 + 6);
  if ( v2[86] )
  {
    v94 = (PRTL_AVL_TABLE)*v91;
    if ( (_QWORD *)*v91 == v91 )
    {
LABEL_237:
      v94 = 0LL;
      v96 = TableInsertAsLeft;
    }
    else
    {
      v95 = *(unsigned __int16 *)(v92 + 6);
      Buf2 = v93;
      while ( memcmp(&v94[1].DepthOfTree, v17, v95) )
      {
        v94 = (PRTL_AVL_TABLE)v94->BalancedRoot.Parent;
        v95 = (size_t)Buf2;
        if ( v94 == (PRTL_AVL_TABLE)v91 )
          goto LABEL_237;
      }
      v96 = TableFoundNode;
      v91 = &v94->BalancedRoot.Parent;
    }
    v189 = v91;
    v174 = v96;
  }
  else
  {
    v132 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v91, v17 - 120, &v189, &v174);
    if ( !v132 )
      goto LABEL_22;
    v94 = (PRTL_AVL_TABLE)(v132 - 32);
  }
  if ( v94 )
  {
    p_OrderedPointer = (__int64)&v94[-1].OrderedPointer;
    v25 = *(_QWORD *)&v94[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v25
                                      + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
            2uLL) & 1) != 0 )
      goto LABEL_113;
  }
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
  KeLowerIrql(v150);
  if ( !p_OrderedPointer )
  {
LABEL_346:
    IppDereferenceNlClient(Context);
    LODWORD(v86) = v155;
    v4 = a1;
    goto LABEL_228;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_346;
  }
  v26 = v208;
  v27 = 20;
  v28 = v165;
  if ( v208 != 6 )
    v27 = 8;
  v170 = v27;
  *v165 = 1;
  do
  {
    v29 = (struct _NET_BUFFER *)a2[1];
    v196 = a2 + 14;
    v30 = a2[14];
    v31 = (_QWORD *)(v30 + v192);
    v197 = a2;
    v32 = (a2[27] & 0xFFFF00) == 0;
    v185 = v29;
    v33 = *(_BYTE *)(v156 + v30);
    v34 = (_WORD *)(v157 + v30);
    v151 = v33;
    v172 = v34;
    Buf2 = (void *)(v30 + v192);
    v35 = *(_BYTE *)(v193 + v30);
    v153 = v35;
    if ( !v32 )
    {
      v36 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      v34 = v172;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v36 )
      {
        v37 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v36 + 8);
        ++*(_QWORD *)(v36 + 8LL * (v37 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v36 + 16);
      }
    }
    if ( !v179 )
      goto LABEL_68;
    if ( v160 != 23 )
    {
      if ( *(_DWORD *)v179 == *(_DWORD *)v34 )
        goto LABEL_35;
LABEL_68:
      v3 = 0;
      v70 = *(_QWORD *)(*v2 + 40);
      v71 = (*(__int64 (**)(void))(v70 + 152))();
      if ( v71 == 14 )
      {
LABEL_69:
        v35 = v153;
        v31 = Buf2;
        v26 = v208;
        v28 = v165;
        v179 = v172;
        goto LABEL_35;
      }
      if ( *(_WORD *)(v70 + 28) == 23 )
      {
        if ( !*v172 && !v172[1] && !v172[2] && !v172[3] && !v172[4] && !v172[5] && !v172[6] && v172[7] == 256 )
          goto LABEL_69;
      }
      else if ( *(_BYTE *)v172 == 127 )
      {
        goto LABEL_69;
      }
      if ( v71 <= 1 )
      {
        v103 = v2 + 1;
      }
      else if ( v71 >= 14 )
      {
        v103 = (_DWORD *)*v2;
      }
      else
      {
        v103 = (_DWORD *)v2 + v71 + 194;
      }
      v3 = *v103 & 0xFFFFFFF;
      goto LABEL_69;
    }
    if ( *((_QWORD *)v179 + 1) != *((_QWORD *)v34 + 1) || *(_QWORD *)v179 != *(_QWORD *)v34 )
      goto LABEL_68;
LABEL_35:
    v38 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( v160 == 23 )
    {
      if ( v38[1] != v31[1] || *v38 != *v31 )
      {
LABEL_81:
        v39 = 1;
        goto LABEL_82;
      }
    }
    else if ( *(_DWORD *)v38 != *(_DWORD *)v31 )
    {
      goto LABEL_81;
    }
    v39 = 0;
    if ( v35 == v26 )
    {
      v40 = v158;
      if ( v158 != 32 )
        goto LABEL_39;
      goto LABEL_83;
    }
LABEL_82:
    v40 = v158;
LABEL_83:
    v75 = v28 + 8;
    v179 = 0LL;
    v190 = 0LL;
    *(_QWORD *)&v28[152 * v40 - 144] = 0LL;
    v191 = 0LL;
    v76 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v161 = v76;
    v77 = *v76;
    if ( *v76 )
    {
      if ( v77 == 1 )
      {
        ++v76[32];
      }
      else if ( v77 == 2 )
      {
        ++v76[28];
      }
    }
    else
    {
      v184 = v76 + 2;
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v76 + 2)) )
      {
        *v184 = MEMORY[0xFFFFF78000000008];
        *v161 = 2;
        memset(v161 + 4, 0, 0x60uLL);
        v78 = v161;
      }
      else
      {
        *v161 = 1;
        memset(v161 + 8, 0, 0x60uLL);
        v78 = v161;
        v161[32] = 1;
      }
      v78[28] = 1;
    }
    v180 = 0LL;
    v79 = *(_QWORD *)(v181 + 48);
    *(_QWORD *)&v190 = *(_QWORD *)(v79 + 32);
    *((_QWORD *)&v190 + 1) = v182;
    v191 = v75;
    (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v79 + 40) + 24LL))(&v190, v158);
    v81 = &v180;
    v82 = v171;
    v182 = *((_QWORD *)&v190 + 1);
    do
    {
      v83 = (_QWORD *)v75[1];
      v84 = v75;
      v75 = (_QWORD *)*v75;
      v184 = v83;
      if ( !v83 )
        continue;
      v80 = *((unsigned int *)v83 + 35);
      if ( (_DWORD)v80 != -1071513340 && (_DWORD)v80 != 1073741862 && (_DWORD)v80 != -1073741249 )
      {
        if ( (_DWORD)v80 == -1073700844 )
        {
          *((_DWORD *)v83 + 35) = 0;
          goto LABEL_153;
        }
        if ( (_DWORD)v80 != -1073741250 && (_DWORD)v80 != -1073741790 )
        {
          *v81 = (__int64)v83;
          v81 = v83;
          *((_DWORD *)v83 + 35) = 0;
          continue;
        }
      }
      v83[14] = 255LL;
LABEL_153:
      v80 = *((unsigned int *)v84 + 12);
      v104 = (struct _NET_BUFFER *)v83[1];
      CurrentMdlOffset = v104->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v80 )
      {
        NdisRetreatNetBufferDataStart(v104, v80, 0, NetioAllocateMdl);
        v83 = v184;
      }
      else
      {
        v104->DataOffset -= v80;
        v104->DataLength += v80;
        v104->CurrentMdlOffset = CurrentMdlOffset - v80;
      }
      if ( v82 )
        *v82 = v83;
      else
        v159 = v83;
      v82 = v83;
    }
    while ( v75 );
    v171 = v82;
    v29 = v185;
    v162 = v81;
    v2 = v194;
    if ( v180 )
    {
      LOBYTE(v80) = 1;
      *v162 = 0LL;
      NetioDereferenceNetBufferListChain(v180, v80);
    }
    v85 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v85 == 1 )
    {
      v32 = v85[32]-- == 1;
      if ( v32 )
        goto LABEL_94;
    }
    else if ( *v85 == 2 )
    {
      v32 = v85[28]-- == 1;
      if ( v32 )
LABEL_94:
        *v85 = 0;
    }
    v87 = v178;
    v88 = v186;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v186) + 48LL) += v158;
    v89 = v164;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v88) + 56LL) += v164;
    v90 = 192LL * v155;
    *(_QWORD *)(*(_QWORD *)(v87 + 18216) + v90) += v158;
    *(_QWORD *)(*(_QWORD *)(v87 + 18216) + v90 + 24) += v158;
    *(_QWORD *)(*(_QWORD *)(v87 + 18216) + v90 + 8) += v164;
    if ( v159 )
    {
      v122 = Context;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                       + 532),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v122);
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        v123 = *(_QWORD *)(p_OrderedPointer + 8);
        memset(&v206, 0, sizeof(v206));
        _InterlockedIncrement((volatile signed __int32 *)(v123 + 152));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v123 + 392), &v206);
        while ( *(_DWORD *)(v123 + 400) )
          ;
        v124 = *(_QWORD *)(p_OrderedPointer + 32);
        v125 = *(_QWORD *)(p_OrderedPointer + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v124
                                          + (unsigned int)(*(_DWORD *)(v124 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v124 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
          {
            IppDeleteAdaptiveTableEntry(v125 + 680);
            v145 = *(_DWORD *)(p_OrderedPointer + 216);
            v199 = *(_QWORD *)(p_OrderedPointer + 208);
            if ( (byte_1C0206D4C & 0x10) != 0 )
            {
              v146 = *(_DWORD **)(p_OrderedPointer + 8);
              if ( *(char **)(*(_QWORD *)v146 + 40LL) == &Ipv4Global )
              {
                if ( dword_1C01FECA4 == 1 )
                  McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                    v144,
                    0,
                    v146[2],
                    ***(_DWORD ***)(p_OrderedPointer + 16),
                    0,
                    0LL,
                    v145,
                    0);
              }
              else if ( dword_1C01FECA4 == 1 )
              {
                McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                  v144,
                  0,
                  v146[2],
                  0,
                  16,
                  **(_QWORD **)(p_OrderedPointer + 16),
                  v145,
                  0);
              }
            }
            while ( v145 > 0 )
            {
              --v145;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL)
                                                            + 24LL)
                                                + 40LL))(&v199);
            }
          }
          if ( (byte_1C0206D44 & 0x10) != 0 )
          {
            v147 = *(_DWORD **)v125;
            v148 = *(_QWORD *)(*(_QWORD *)v125 + 40LL);
            if ( (char *)v148 == &Ipv4Global )
            {
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v125 + 412) & 2) != 0) )
                McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&IP_ADDRESS_DELETED,
                  v148,
                  *(_DWORD *)(v125 + 8),
                  *(_QWORD *)(v148 + 8),
                  v149,
                  0,
                  0LL,
                  0,
                  ***(_DWORD ***)(p_OrderedPointer + 16),
                  0LL,
                  4,
                  *v147);
            }
            else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v125 + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&IP_ADDRESS_DELETED,
                v148,
                *(_DWORD *)(v125 + 8),
                *(_QWORD *)(v148 + 8),
                v149,
                0,
                0LL,
                *(unsigned __int16 *)(*(_QWORD *)(v148 + 16) + 6LL),
                0,
                **(_QWORD **)(p_OrderedPointer + 16),
                6,
                *v147);
            }
          }
          IppCleanupLocalAddress(p_OrderedPointer);
        }
        KeReleaseInStackQueuedSpinLock(&v206);
        if ( *(int *)(v123 + 152) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v123 + 152), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v123 + 144),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v123);
      }
      else
      {
        v130 = *(_QWORD *)(p_OrderedPointer + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(p_OrderedPointer);
        }
      }
      goto LABEL_209;
    }
    if ( !v152 )
    {
      v169 += v158;
      if ( v169 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          *v165 = 0;
          KeLowerIrql(v209);
          v169 = 0;
          v209 = KfRaiseIrql(2u);
          v133 = KeGetCurrentProcessorNumberEx(&ProcNumber);
          v86 = v133;
          v155 = v133;
          v134 = (_BYTE *)*((_QWORD *)qword_1C0209B68 + v133);
          v186 = 8 * v86;
          v165 = v134;
          if ( !*v134 )
          {
            *v134 = 1;
            goto LABEL_97;
          }
LABEL_210:
          v4 = a1;
          v69 = v159;
          goto LABEL_125;
        }
      }
    }
LABEL_97:
    v164 = 0;
    v158 = 0;
    if ( v153 != v208 )
    {
      v208 = v153;
      v126 = 20;
      if ( v153 != 6 )
        v126 = 8;
      v127 = Context;
      v170 = v126;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                       + 532),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v127);
      v89 = ((unsigned __int64)v153 << 6) + v178 + 488;
      v181 = v89;
      Context = *(PVOID *)(v89 + 48);
      while ( 1 )
      {
        v128 = *(_DWORD *)(v89 + 44);
        if ( (v128 & 1) != 0 )
          break;
        if ( v128 == _InterlockedCompareExchange((volatile signed __int32 *)(v89 + 44), v128 + 2, v128) )
          goto LABEL_98;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_209;
    }
LABEL_98:
    if ( !v39 )
      goto LABEL_99;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
    {
      v106 = *(_QWORD *)(p_OrderedPointer + 8);
      memset(&v202, 0, sizeof(v202));
      _InterlockedIncrement((volatile signed __int32 *)(v106 + 152));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v106 + 392), &v202);
      while ( *(_DWORD *)(v106 + 400) )
        ;
      v107 = *(_QWORD *)(p_OrderedPointer + 32);
      v108 = *(_QWORD *)(p_OrderedPointer + 8);
      v163 = v108;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v107
                                        + (unsigned int)(*(_DWORD *)(v107 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v107 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v107 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
        {
          IppDeleteAdaptiveTableEntry(v108 + 680);
          v136 = *(_DWORD *)(p_OrderedPointer + 216);
          v195 = *(_QWORD *)(p_OrderedPointer + 208);
          if ( (byte_1C0206D4C & 0x10) != 0 )
          {
            v137 = *(_DWORD **)(p_OrderedPointer + 8);
            if ( *(char **)(*(_QWORD *)v137 + 40LL) == &Ipv4Global )
            {
              if ( dword_1C01FECA4 == 1 )
                McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                  v135,
                  0,
                  v137[2],
                  ***(_DWORD ***)(p_OrderedPointer + 16),
                  0,
                  0LL,
                  v136,
                  0);
            }
            else if ( dword_1C01FECA4 == 1 )
            {
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v135,
                0,
                v137[2],
                0,
                16,
                **(_QWORD **)(p_OrderedPointer + 16),
                v136,
                0);
            }
          }
          if ( v136 > 0 )
          {
            do
            {
              --v136;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL)
                                                            + 24LL)
                                                + 40LL))(&v195);
            }
            while ( v136 > 0 );
            v108 = v163;
          }
          else
          {
            v108 = v163;
          }
        }
        if ( (byte_1C0206D44 & 0x10) != 0 )
        {
          v138 = *(_DWORD **)v108;
          v139 = *(_QWORD *)(*(_QWORD *)v108 + 40LL);
          if ( (char *)v139 == &Ipv4Global )
          {
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v108 + 412) & 2) != 0) )
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&IP_ADDRESS_DELETED,
                v139,
                *(_DWORD *)(v108 + 8),
                *(_QWORD *)(v139 + 8),
                v149,
                0,
                0LL,
                0,
                ***(_DWORD ***)(p_OrderedPointer + 16),
                0LL,
                4,
                *v138);
          }
          else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v108 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_ADDRESS_DELETED,
              v139,
              *(_DWORD *)(v108 + 8),
              *(_QWORD *)(v139 + 8),
              v149,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v139 + 16) + 6LL),
              0,
              **(_QWORD **)(p_OrderedPointer + 16),
              6,
              *v138);
          }
        }
        IppCleanupLocalAddress(p_OrderedPointer);
      }
      KeReleaseInStackQueuedSpinLock(&v202);
      if ( *(int *)(v106 + 152) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v106 + 152), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v106 + 144),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v106);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), v89, v86) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    v109 = v178;
    v110 = (char *)Buf2;
    if ( (*(unsigned int (__fastcall **)(void *))(v178 + 160))(Buf2) == 1 )
    {
      v129 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v2 + 49);
      p_OrderedPointer = IppFindAddressInAddressSetUnderLock(v2, Buf2, 1LL);
      v118 = v129;
      goto LABEL_189;
    }
    if ( (*(unsigned int (__fastcall **)(char *))(v109 + 160))(v110) != 3 )
      goto LABEL_288;
    v154 = KfRaiseIrql(2u);
    memset(&v203, 0, sizeof(v203));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v203);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
    }
    v111 = v2 + 85;
    v187 = 0LL;
    p_OrderedPointer = 0LL;
    v175 = TableEmptyTree;
    v112 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
    v113 = (struct _NET_BUFFER *)*(unsigned __int16 *)(v112 + 6);
    if ( v2[86] )
    {
      v114 = (PRTL_AVL_TABLE)*v111;
      if ( (_QWORD *)*v111 == v111 )
      {
LABEL_286:
        v114 = 0LL;
        v116 = TableInsertAsLeft;
      }
      else
      {
        v115 = *(unsigned __int16 *)(v112 + 6);
        v185 = v113;
        while ( memcmp(&v114[1].DepthOfTree, Buf2, v115) )
        {
          v114 = (PRTL_AVL_TABLE)v114->BalancedRoot.Parent;
          v115 = (size_t)v185;
          if ( v114 == (PRTL_AVL_TABLE)v111 )
            goto LABEL_286;
        }
        v116 = TableFoundNode;
        v111 = &v114->BalancedRoot.Parent;
      }
      v187 = v111;
      v175 = v116;
LABEL_185:
      if ( v114 )
      {
        p_OrderedPointer = (__int64)&v114[-1].OrderedPointer;
        v117 = *(_QWORD *)&v114[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v117
                                          + (unsigned int)(*(_DWORD *)(v117 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v117 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v117 + 24), 2uLL);
      }
    }
    else
    {
      v140 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v111, v110 - 120, &v187, &v175);
      if ( v140 )
      {
        v114 = (PRTL_AVL_TABLE)(v140 - 32);
        goto LABEL_185;
      }
    }
    v118 = v154;
LABEL_189:
    _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
    KeLowerIrql(v118);
    if ( !p_OrderedPointer )
    {
LABEL_288:
      IppDereferenceNlClient(Context);
LABEL_209:
      LODWORD(v86) = v155;
      *v165 = 0;
      goto LABEL_210;
    }
    if ( *(__int64 **)(p_OrderedPointer + 8) != v2 )
    {
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_288;
    }
LABEL_99:
    v33 = v151;
LABEL_39:
    DataLength = v29->DataLength;
    v42 = v176;
    v43 = v176 + v170;
    v164 += DataLength - DataOffsetDelta;
    v44 = v176 + v170 + DataOffsetDelta;
    if ( v44 )
    {
      v45 = v44 + v29->CurrentMdlOffset;
      if ( v45 >= *(_DWORD *)(v29->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v29, v44, 0, 0LL);
        v42 = v176;
      }
      else
      {
        v29->DataOffset += v44;
        v29->CurrentMdlOffset = v45;
        v29->DataLength = DataLength - v44;
      }
    }
    v28 = v165;
    v46 = 152LL * v158;
    v47 = v158++;
    *(_QWORD *)&v165[v46 + 8] = &v165[v46 + 160];
    v48 = v165[v46 + 24] & 0xFE;
    *(_QWORD *)&v165[v46 + 16] = a2;
    v165[v46 + 25] = 0;
    v165[v46 + 24] = v48 | 8;
    *(_QWORD *)&v165[v46 + 32] = v172;
    *(_DWORD *)&v165[v46 + 28] = v3;
    *(_QWORD *)&v165[v46 + 40] = p_OrderedPointer;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v49 = *(_DWORD *)(p_OrderedPointer + 156);
    else
      v49 = 0;
    v50 = v196;
    v51 = v33 & 0x1F;
    v26 = v208;
    *(_DWORD *)&v165[v46 + 48] = v49;
    *(_DWORD *)&v165[v46 + 52] = v208;
    *(_DWORD *)&v165[v46 + 56] = v43;
    *(_QWORD *)&v165[v46 + 64] = v2;
    *(_DWORD *)&v165[v46 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v165[v46 + 80] = *v50 + v42;
    *(_QWORD *)&v165[v46 + 88] = 0LL;
    v52 = v197;
    a2 = (__int64 *)*a2;
    *v50 = 0LL;
    *v52 = 0LL;
    *((_DWORD *)v52 + 35) = 261;
    if ( v51 < *((_BYTE *)v2 + 467) && v51 )
      *((_BYTE *)v2 + 467) = v51;
  }
  while ( a2 );
  v53 = v165 + 8;
  *(_QWORD *)&v165[152 * v47 + 8] = 0LL;
  v54 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v55 = *v54;
  if ( *v54 )
  {
    if ( v55 == 1 )
    {
      ++v54[32];
    }
    else if ( v55 == 2 )
    {
      ++v54[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v54 + 2)) )
    {
      *((_QWORD *)v54 + 1) = MEMORY[0xFFFFF78000000008];
      *v54 = 2;
      memset(v54 + 4, 0, 0x60uLL);
    }
    else
    {
      *v54 = 1;
      *((_OWORD *)v54 + 2) = 0LL;
      *((_OWORD *)v54 + 3) = 0LL;
      *((_OWORD *)v54 + 4) = 0LL;
      *((_OWORD *)v54 + 5) = 0LL;
      *((_OWORD *)v54 + 6) = 0LL;
      *((_OWORD *)v54 + 7) = 0LL;
      v54[32] = 1;
    }
    v54[28] = 1;
  }
  v56 = &v183;
  v183 = 0LL;
  v57 = *(_QWORD *)(v181 + 48);
  v204[0] = *(_QWORD *)(v57 + 32);
  v204[1] = v182;
  v204[2] = v165 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v57 + 40) + 24LL))(v204, v158);
  v59 = v171;
  while ( 2 )
  {
    v60 = (_DWORD *)v53[1];
    v61 = v53;
    v53 = (_QWORD *)*v53;
    if ( v60 )
    {
      v72 = v60[35];
      if ( v72 != -1071513340 && v72 != 1073741862 && v72 != -1073741249 )
      {
        if ( v72 == -1073700844 )
        {
          v60[35] = 0;
          goto LABEL_74;
        }
        if ( v72 != -1073741250 && v72 != -1073741790 )
        {
          *v56 = (__int64)v60;
          v56 = (__int64 *)v60;
          v60[35] = 0;
          goto LABEL_54;
        }
      }
      *((_QWORD *)v60 + 14) = 255LL;
LABEL_74:
      v58 = *((unsigned int *)v61 + 12);
      v73 = (struct _NET_BUFFER *)*((_QWORD *)v60 + 1);
      v74 = v73->CurrentMdlOffset;
      if ( v74 < (unsigned int)v58 )
      {
        NdisRetreatNetBufferDataStart(v73, v58, 0, NetioAllocateMdl);
      }
      else
      {
        v73->DataOffset -= v58;
        v73->DataLength += v58;
        v73->CurrentMdlOffset = v74 - v58;
      }
      if ( v59 )
        *v59 = v60;
      else
        v159 = v60;
      v59 = v60;
    }
LABEL_54:
    if ( v53 )
      continue;
    break;
  }
  v171 = v59;
  if ( v183 )
  {
    *v56 = 0LL;
    LOBYTE(v58) = 1;
    NetioDereferenceNetBufferListChain(v183, v58);
  }
  v62 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v62 == 1 )
  {
    v32 = v62[32]-- == 1;
    if ( v32 )
      goto LABEL_59;
  }
  else if ( *v62 == 2 )
  {
    v32 = v62[28]-- == 1;
    if ( v32 )
LABEL_59:
      *v62 = 0;
  }
  v4 = a1;
  v63 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v155);
  *(_QWORD *)(v63 + 48) += v158;
  v64 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v155);
  *(_QWORD *)(v64 + 56) += v164;
  v65 = v178;
  v66 = 192LL * v155;
  *(_QWORD *)(*(_QWORD *)(v178 + 18216) + v66) += v158;
  *(_QWORD *)(*(_QWORD *)(v65 + 18216) + v66 + 24) += v158;
  *(_QWORD *)(*(_QWORD *)(v65 + 18216) + v66 + 8) += v164;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v97 = *(_QWORD *)(p_OrderedPointer + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v97 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v97 + 392), &LockHandle);
    while ( *(_DWORD *)(v97 + 400) )
      ;
    v98 = *(_QWORD *)(p_OrderedPointer + 32);
    v99 = *(_QWORD *)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v98
                                      + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v99 + 680);
        v141 = *(_DWORD *)(p_OrderedPointer + 216);
        v198 = *(_QWORD *)(p_OrderedPointer + 208);
        if ( (byte_1C0206D4C & 0x10) != 0 )
        {
          v98 = *(_QWORD *)(p_OrderedPointer + 8);
          if ( *(char **)(*(_QWORD *)v98 + 40LL) == &Ipv4Global )
          {
            if ( dword_1C01FECA4 == 1 )
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v98,
                0,
                *(_DWORD *)(v98 + 8),
                ***(_DWORD ***)(p_OrderedPointer + 16),
                0,
                0LL,
                v141,
                0);
          }
          else if ( dword_1C01FECA4 == 1 )
          {
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v98,
              0,
              *(_DWORD *)(v98 + 8),
              0,
              16,
              **(_QWORD **)(p_OrderedPointer + 16),
              v141,
              0);
          }
        }
        while ( v141 > 0 )
        {
          --v141;
          (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL) + 24LL)
                                            + 40LL))(&v198);
        }
      }
      if ( (byte_1C0206D44 & 0x10) != 0 )
      {
        v142 = *(_DWORD **)v99;
        v143 = *(_QWORD *)(*(_QWORD *)v99 + 40LL);
        if ( (char *)v143 == &Ipv4Global )
        {
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v99 + 412) & 2) != 0) )
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_ADDRESS_DELETED,
              **(_QWORD **)(p_OrderedPointer + 16),
              *(_DWORD *)(v99 + 8),
              *(_QWORD *)(v143 + 8),
              v149,
              0,
              0LL,
              0,
              ***(_DWORD ***)(p_OrderedPointer + 16),
              0LL,
              4,
              *v142);
        }
        else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v99 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED,
            v98,
            *(_DWORD *)(v99 + 8),
            *(_QWORD *)(v143 + 8),
            v149,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v143 + 16) + 6LL),
            0,
            **(_QWORD **)(p_OrderedPointer + 16),
            6,
            *v142);
        }
      }
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v97 + 152) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v97 + 152), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v97 + 144),
        (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v97);
  }
  else
  {
    v67 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v67
                                      + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  v68 = Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                   + *(_QWORD *)Context
                                   + 532),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v68);
  v69 = v159;
  *v165 = 0;
  if ( !v159 )
  {
    if ( !v152 )
      KeLowerIrql(v209);
    return;
  }
  LODWORD(v86) = v155;
LABEL_125:
  v100 = 0;
  v101 = a2;
  if ( a2 )
  {
    v119 = DataOffsetDelta;
    do
    {
      v120 = (struct _NET_BUFFER *)v101[1];
      v101[14] = 0LL;
      if ( v119 )
      {
        v121 = v119 + v120->CurrentMdlOffset;
        if ( v121 >= *(_DWORD *)(v120->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v120, v119, 0, 0LL);
        }
        else
        {
          v120->DataOffset += v119;
          v120->DataLength -= v119;
          v120->CurrentMdlOffset = v121;
        }
      }
      v101 = (_QWORD *)*v101;
      ++v100;
    }
    while ( v101 );
    LODWORD(v86) = v155;
    v69 = v159;
  }
  if ( v69 )
  {
    v102 = v69;
    do
    {
      v102 = (_QWORD *)*v102;
      ++v100;
    }
    while ( v102 );
    *v171 = a2;
    a2 = v69;
  }
  if ( TcpipGlobalCounters && v160 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)(unsigned int)v86 + 3) += v100;
  if ( !v152 )
    KeLowerIrql(v209);
  IppFlcReceivePacketsCore(v4, a2, v152, 0LL);
}
