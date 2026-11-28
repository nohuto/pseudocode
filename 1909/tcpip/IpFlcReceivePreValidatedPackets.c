/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C007DBE0
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007F108 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     IppFindAddressInAddressSet @ 0x1C007F164 (IppFindAddressInAddressSet.c)
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     IppLeaveGroupAtFl @ 0x1C009A614 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018E918 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientComplete @ 0x1C0190780 (IppDetachNlClientComplete.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r14
  int v3; // ebx
  __int64 v4; // r12
  __int64 v6; // rcx
  __int64 v7; // r13
  __int16 v8; // r15
  __int64 v9; // rdx
  unsigned __int8 v10; // r12
  unsigned __int8 v11; // r8
  _BYTE *v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // rdi
  signed __int32 v15; // eax
  char *v16; // r15
  KIRQL v17; // r13
  __int64 v18; // rax
  __int64 p_OrderedPointer; // rdi
  _QWORD *p_Parent; // r14
  PRTL_AVL_TABLE Parent; // rdi
  size_t v22; // r12
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  struct _NET_BUFFER *v27; // r14
  __int64 v28; // rax
  _WORD *v29; // rdx
  __int64 v30; // r13
  bool v31; // zf
  char v32; // r15
  unsigned __int8 v33; // r12
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // di
  unsigned int v37; // r9d
  __int64 *v38; // r13
  __int64 AddressInAddressSet; // r12
  ULONG DataLength; // ecx
  unsigned int v41; // r8d
  unsigned int v42; // edi
  ULONG v43; // edx
  ULONG v44; // r8d
  __int64 v45; // rax
  char v46; // cl
  int v47; // ecx
  unsigned __int8 v48; // r15
  __int64 v49; // rcx
  _QWORD *v50; // r8
  __int64 *v51; // rax
  _QWORD *v52; // r13
  int *v53; // r15
  int v54; // eax
  __int64 *v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rdx
  _QWORD *v58; // rbx
  _DWORD *v59; // r15
  _QWORD *v60; // rcx
  int v61; // eax
  _DWORD *v62; // rcx
  __int64 v63; // r13
  __int64 v64; // r11
  __int64 v65; // rcx
  __int64 v66; // rdi
  __int64 v67; // r8
  _BYTE *v68; // r15
  __int64 v69; // r15
  char *v70; // rdi
  KIRQL v71; // al
  PKSPIN_LOCK v72; // r15
  KIRQL v73; // r13
  volatile signed __int32 *v74; // r9
  _QWORD *v75; // r15
  PRTL_AVL_TABLE v76; // rdi
  size_t v77; // r12
  __int64 v78; // rdi
  int v79; // eax
  _QWORD *v80; // rbx
  int *v81; // rdi
  int v82; // eax
  __int64 *v83; // r14
  __int64 v84; // rcx
  __int64 v85; // rdx
  _QWORD *v86; // r12
  _DWORD *v87; // rdi
  _QWORD *v88; // rax
  _DWORD *v89; // rcx
  ULONG v90; // r14d
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // r8
  PVOID v95; // rdx
  _QWORD *v96; // r13
  int v97; // ecx
  __int64 v98; // rax
  size_t v99; // r12
  TABLE_SEARCH_RESULT v100; // eax
  __int64 v101; // rbx
  __int64 v102; // r8
  _BYTE *v103; // rdi
  _DWORD *v104; // rax
  unsigned int v105; // edi
  _QWORD *i; // rbx
  struct _NET_BUFFER *v107; // rcx
  unsigned int v108; // edx
  TABLE_SEARCH_RESULT v109; // eax
  __int64 v110; // r8
  struct _NET_BUFFER *v111; // rcx
  unsigned int v112; // eax
  _QWORD *v113; // rax
  struct _NET_BUFFER *v114; // rcx
  unsigned int CurrentMdlOffset; // eax
  unsigned __int64 v116; // rcx
  int v117; // eax
  _BYTE *v118; // rax
  char *v119; // rdx
  TABLE_SEARCH_RESULT *p_SearchResult; // r9
  PVOID *p_NodeOrParent; // r8
  char *v122; // rax
  int v123; // eax
  _DWORD *v124; // r9
  __int64 v125; // r8
  char *v126; // rax
  _DWORD *v127; // r10
  __int64 v128; // r9
  int v129; // [rsp+28h] [rbp-240h]
  unsigned __int8 v130; // [rsp+70h] [rbp-1F8h]
  char v131; // [rsp+70h] [rbp-1F8h]
  __int16 v132; // [rsp+72h] [rbp-1F6h]
  KIRQL v133; // [rsp+74h] [rbp-1F4h]
  ULONG CurrentProcessorNumber; // [rsp+78h] [rbp-1F0h]
  unsigned __int8 v135; // [rsp+7Ch] [rbp-1ECh]
  unsigned int v136; // [rsp+80h] [rbp-1E8h]
  __int64 v137; // [rsp+88h] [rbp-1E0h]
  _QWORD *v138; // [rsp+90h] [rbp-1D8h]
  unsigned __int8 v139; // [rsp+98h] [rbp-1D0h]
  __int64 *v140; // [rsp+A0h] [rbp-1C8h]
  ULONG v141; // [rsp+A8h] [rbp-1C0h]
  _BYTE *v142; // [rsp+B0h] [rbp-1B8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B8h] [rbp-1B0h] BYREF
  PVOID Context; // [rsp+C0h] [rbp-1A8h]
  int v145; // [rsp+C8h] [rbp-1A0h]
  unsigned int v146; // [rsp+CCh] [rbp-19Ch]
  unsigned int v147; // [rsp+D0h] [rbp-198h]
  int v148; // [rsp+D4h] [rbp-194h]
  _QWORD *v149; // [rsp+D8h] [rbp-190h]
  _WORD *v150; // [rsp+E0h] [rbp-188h]
  int v151; // [rsp+E8h] [rbp-180h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+ECh] [rbp-17Ch] BYREF
  TABLE_SEARCH_RESULT v153; // [rsp+F0h] [rbp-178h] BYREF
  _WORD *v154; // [rsp+F8h] [rbp-170h]
  __int64 v155; // [rsp+100h] [rbp-168h] BYREF
  unsigned __int64 v156; // [rsp+108h] [rbp-160h]
  __int64 v157; // [rsp+110h] [rbp-158h]
  __int64 v158; // [rsp+118h] [rbp-150h] BYREF
  __int64 v159; // [rsp+120h] [rbp-148h]
  __int64 v160; // [rsp+128h] [rbp-140h]
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-138h]
  void *Buf2; // [rsp+138h] [rbp-130h]
  __int64 v163; // [rsp+140h] [rbp-128h] BYREF
  __int64 v164; // [rsp+148h] [rbp-120h]
  _BYTE *v165; // [rsp+150h] [rbp-118h]
  __int64 v166; // [rsp+158h] [rbp-110h] BYREF
  __int64 v167; // [rsp+160h] [rbp-108h]
  _BYTE *v168; // [rsp+168h] [rbp-100h]
  _QWORD *v169; // [rsp+170h] [rbp-F8h] BYREF
  PVOID NodeOrParent; // [rsp+178h] [rbp-F0h] BYREF
  __int64 v171; // [rsp+180h] [rbp-E8h]
  __int64 v172; // [rsp+188h] [rbp-E0h]
  _QWORD *v173; // [rsp+190h] [rbp-D8h]
  __int64 *v174; // [rsp+198h] [rbp-D0h]
  __int64 v175; // [rsp+1A0h] [rbp-C8h]
  PVOID v176; // [rsp+1A8h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+1B0h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+1C8h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+1F8h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+210h] [rbp-58h] BYREF
  unsigned __int8 v183; // [rsp+280h] [rbp+18h]
  char v184; // [rsp+288h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  ProcNumber = 0;
  v3 = 0;
  v138 = 0LL;
  v4 = a1;
  v149 = 0LL;
  v6 = v2[11];
  v145 = 0;
  v136 = 0;
  v141 = 0;
  v146 = 0;
  v157 = 0LL;
  v140 = v2;
  v7 = *(_QWORD *)(*v2 + 40);
  v159 = v7;
  v8 = *(_WORD *)(v7 + 28);
  v132 = v8;
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v4, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[11] + 16), 1u);
    return;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v184 = 0;
    v133 = KfRaiseIrql(2u);
  }
  else
  {
    v184 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C02058F0[8 * (v8 & 1)]) )
    goto LABEL_162;
  v9 = a2[14];
  v10 = byte_1C02058EE[16 * (v8 & 1)];
  v11 = byte_1C02058EF[16 * (v8 & 1)];
  v147 = (unsigned __int8)byte_1C02058EA[16 * (v8 & 1)];
  v135 = byte_1C02058ED[16 * (v8 & 1)];
  v130 = v10;
  v160 = 8LL * CurrentProcessorNumber;
  v12 = *(_BYTE **)((char *)qword_1C020B208 + v160);
  v172 = (unsigned __int8)byte_1C02058EC[16 * (v8 & 1)];
  v142 = v12;
  v183 = *(_BYTE *)(v172 + v9);
  v13 = ((unsigned __int64)v183 << 6) + v7 + 488;
  v156 = v13;
  v14 = *(_QWORD **)(v13 + 48);
  Context = v14;
  if ( *v12 || *((_DWORD *)v2 + 106) )
    goto LABEL_161;
  do
  {
    v15 = *(_DWORD *)(v13 + 44);
    if ( (v15 & 1) != 0 )
      goto LABEL_161;
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 44), v15 + 2, v15) );
  if ( (v2[50] & 1) != 0 )
  {
LABEL_161:
    v4 = a1;
LABEL_162:
    v96 = 0LL;
    goto LABEL_163;
  }
  v154 = 0LL;
  v171 = v11;
  v16 = (char *)(v11 + v9);
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 160))(v16) == 1 )
  {
    SpinLock = (PKSPIN_LOCK)(v2 + 48);
    v17 = KfRaiseIrql(2u);
    memset(&v177, 0, sizeof(v177));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v177);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
    }
    v18 = *v2;
    p_OrderedPointer = 0LL;
    p_Parent = v2 + 75;
    v137 = 0LL;
    if ( p_Parent[1] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent != p_Parent )
      {
        v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
        do
        {
          if ( !memcmp(&Parent[1].OrderedPointer, v16, v22) )
          {
            v10 = v130;
            v23 = 1;
            p_Parent = &Parent->BalancedRoot.Parent;
            goto LABEL_19;
          }
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        }
        while ( Parent != (PRTL_AVL_TABLE)p_Parent );
        v10 = v130;
      }
      Parent = 0LL;
      v23 = 2;
LABEL_19:
      v169 = p_Parent;
      v151 = v23;
      goto LABEL_20;
    }
    v119 = v16 - 104;
    p_SearchResult = (TABLE_SEARCH_RESULT *)&v151;
    p_NodeOrParent = (PVOID *)&v169;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(char *))(v7 + 160))(v16) != 3 )
      goto LABEL_158;
    SpinLock = (PKSPIN_LOCK)(v2 + 48);
    v17 = KfRaiseIrql(2u);
    memset(&v178, 0, sizeof(v178));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v178);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
    }
    v98 = *v2;
    p_OrderedPointer = 0LL;
    p_Parent = v2 + 84;
    v137 = 0LL;
    if ( p_Parent[1] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent == p_Parent )
      {
LABEL_141:
        Parent = 0LL;
        v100 = TableInsertAsLeft;
      }
      else
      {
        v99 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v98 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, v16, v99) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
            goto LABEL_141;
        }
        v100 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
      }
      v10 = v130;
      NodeOrParent = p_Parent;
      SearchResult = v100;
      goto LABEL_20;
    }
    v119 = v16 - 120;
    p_SearchResult = &SearchResult;
    p_NodeOrParent = &NodeOrParent;
  }
  v122 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*p_Parent, v119, p_NodeOrParent, p_SearchResult);
  if ( !v122 )
    goto LABEL_23;
  Parent = (PRTL_AVL_TABLE)(v122 - 32);
LABEL_20:
  if ( Parent )
  {
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    v137 = p_OrderedPointer;
    v24 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  }
  else
  {
    p_OrderedPointer = 0LL;
  }
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)v140 + 98);
  KeLowerIrql(v17);
  if ( !p_OrderedPointer )
  {
    v14 = Context;
LABEL_158:
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v14[5] + 4LL) << 6) + *v14 + 532),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v14);
    goto LABEL_160;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v140
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    IppDereferenceNlClient(Context);
LABEL_160:
    v8 = v132;
    goto LABEL_161;
  }
  v25 = v10;
  v175 = v10;
  *v142 = 1;
  v26 = 20;
  if ( v183 != 6 )
    v26 = 8;
  v148 = v26;
  while ( 2 )
  {
    v27 = (struct _NET_BUFFER *)a2[1];
    v173 = a2 + 14;
    v28 = a2[14];
    v29 = (_WORD *)(v28 + v25);
    v174 = a2;
    v30 = v28 + v171;
    v150 = v29;
    v31 = (a2[27] & 0xFFFF00) == 0;
    v32 = *(_BYTE *)(v135 + v28);
    v131 = v32;
    Buf2 = (void *)(v28 + v171);
    v33 = *(_BYTE *)(v172 + v28);
    v139 = v33;
    if ( !v31 )
    {
      v34 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v34 )
      {
        v123 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v34 + 8);
        ++*(_QWORD *)(v34 + 8LL * (v123 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v34 + 16);
      }
      v29 = v150;
    }
    if ( !v154 )
      goto LABEL_102;
    if ( v132 != 23 )
    {
      if ( *(_DWORD *)v154 == *(_DWORD *)v29 )
        goto LABEL_38;
LABEL_102:
      v3 = 0;
      v145 = 0;
      v78 = *(_QWORD *)(*v140 + 40);
      v79 = (*(__int64 (__fastcall **)(_WORD *))(v78 + 152))(v29);
      if ( v79 == 14 )
      {
LABEL_103:
        p_OrderedPointer = v137;
        v154 = v150;
        goto LABEL_38;
      }
      if ( *(_WORD *)(v78 + 28) == 23 )
      {
        if ( !*v150 && !v150[1] && !v150[2] && !v150[3] && !v150[4] && !v150[5] && !v150[6] && v150[7] == 256 )
          goto LABEL_103;
      }
      else if ( *(_BYTE *)v150 == 127 )
      {
        goto LABEL_103;
      }
      if ( v79 <= 1 )
      {
        v104 = v140 + 1;
      }
      else if ( v79 >= 14 )
      {
        v104 = (_DWORD *)*v140;
      }
      else
      {
        v104 = (_DWORD *)v140 + v79 + 192;
      }
      v3 = *v104 & 0xFFFFFFF;
      v145 = v3;
      goto LABEL_103;
    }
    if ( *((_QWORD *)v154 + 1) != *((_QWORD *)v29 + 1) || *(_QWORD *)v154 != *(_QWORD *)v29 )
      goto LABEL_102;
LABEL_38:
    v35 = **(_QWORD **)(p_OrderedPointer + 16);
    if ( v132 != 23 )
    {
      if ( *(_DWORD *)v35 == *(_DWORD *)v30 )
        goto LABEL_41;
LABEL_56:
      v36 = 1;
      goto LABEL_57;
    }
    if ( *(_QWORD *)(v35 + 8) != *(_QWORD *)(v30 + 8) || *(_QWORD *)v35 != *(_QWORD *)v30 )
      goto LABEL_56;
LABEL_41:
    v36 = 0;
    if ( v33 == v183 )
    {
      v37 = v136;
      if ( v136 != 32 )
      {
LABEL_43:
        v38 = v140;
        AddressInAddressSet = v137;
        goto LABEL_44;
      }
      goto LABEL_58;
    }
LABEL_57:
    v37 = v136;
LABEL_58:
    v154 = 0LL;
    *(_QWORD *)&v142[152 * v37 - 144] = 0LL;
    v52 = v142 + 8;
    v163 = 0LL;
    v164 = 0LL;
    v165 = 0LL;
    v53 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v54 = *v53;
    if ( *v53 )
    {
      if ( v54 == 1 )
      {
        ++v53[32];
      }
      else if ( v54 == 2 )
      {
        ++v53[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v53 + 2)) )
      {
        *((_QWORD *)v53 + 1) = MEMORY[0xFFFFF78000000008];
        *v53 = 2;
        memset(v53 + 4, 0, 0x60uLL);
      }
      else
      {
        *v53 = 1;
        memset(v53 + 8, 0, 0x60uLL);
        v53[32] = 1;
      }
      v53[28] = 1;
    }
    v55 = &v155;
    v155 = 0LL;
    v56 = *(_QWORD *)(v156 + 48);
    v163 = *(_QWORD *)(v56 + 32);
    v164 = v157;
    v165 = v142 + 8;
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v56 + 40) + 24LL))(&v163, v136);
    v58 = v149;
    v157 = v164;
    do
    {
      v59 = (_DWORD *)v52[1];
      v60 = v52;
      v52 = (_QWORD *)*v52;
      if ( !v59 )
        goto LABEL_71;
      v61 = v59[35];
      if ( v61 == -1071513340 || v61 == -1073741249 || v61 == 1073741862 )
        goto LABEL_198;
      if ( v61 != -1073700844 )
      {
        if ( v61 != -1073741250 && v61 != -1073741790 )
        {
          *v55 = (__int64)v59;
          v55 = (__int64 *)v59;
          v59[35] = 0;
LABEL_71:
          v59 = v138;
          continue;
        }
LABEL_198:
        *((_QWORD *)v59 + 14) = 255LL;
        goto LABEL_199;
      }
      v59[35] = 0;
LABEL_199:
      v57 = *((unsigned int *)v60 + 12);
      v114 = (struct _NET_BUFFER *)*((_QWORD *)v59 + 1);
      CurrentMdlOffset = v114->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v57 )
      {
        NdisRetreatNetBufferDataStart(v114, v57, 0, NetioAllocateMdl);
      }
      else
      {
        v114->DataOffset -= v57;
        v114->DataLength += v57;
        v114->CurrentMdlOffset = CurrentMdlOffset - v57;
      }
      if ( v58 )
      {
        *v58 = v59;
        v58 = v59;
        goto LABEL_71;
      }
      v58 = v59;
      v138 = v59;
    }
    while ( v52 );
    v149 = v58;
    v3 = v145;
    if ( v155 )
    {
      *v55 = 0LL;
      LOBYTE(v57) = 1;
      NetioDereferenceNetBufferListChain(v155, v57);
    }
    v62 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v62 == 1 )
    {
      v31 = v62[32]-- == 1;
      if ( v31 )
        goto LABEL_77;
    }
    else if ( *v62 == 2 )
    {
      v31 = v62[28]-- == 1;
      if ( v31 )
LABEL_77:
        *v62 = 0;
    }
    v63 = v159;
    v4 = a1;
    v64 = v160;
    *(_QWORD *)(*(_QWORD *)(v160 + *(_QWORD *)(a1 + 96)) + 48LL) += v136;
    *(_QWORD *)(*(_QWORD *)(v64 + *(_QWORD *)(a1 + 96)) + 56LL) += v141;
    v65 = 192LL * CurrentProcessorNumber;
    *(_QWORD *)(v65 + *(_QWORD *)(v63 + 18216)) += v136;
    *(_QWORD *)(v65 + *(_QWORD *)(v63 + 18216) + 24) += v136;
    *(_QWORD *)(v65 + *(_QWORD *)(v63 + 18216) + 8) += v141;
    if ( v59 )
    {
      IppDereferenceNlClient(Context);
LABEL_213:
      IppDereferenceLocalAddress(v137);
LABEL_214:
      *v142 = 0;
      goto LABEL_215;
    }
    if ( !v184 )
    {
      v146 += v136;
      if ( v146 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          *v142 = 0;
          KeLowerIrql(v133);
          v146 = 0;
          v133 = KfRaiseIrql(2u);
          CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
          v160 = 8LL * CurrentProcessorNumber;
          v118 = *(_BYTE **)((char *)qword_1C020B208 + v160);
          v142 = v118;
          if ( !*v118 )
          {
            *v118 = 1;
            goto LABEL_80;
          }
LABEL_215:
          v8 = v132;
          v96 = v138;
LABEL_163:
          v90 = CurrentProcessorNumber;
          goto LABEL_164;
        }
      }
    }
LABEL_80:
    v37 = 0;
    v141 = 0;
    v136 = 0;
    if ( v139 != v183 )
    {
      v183 = v139;
      IppDereferenceNlClient(Context);
      v116 = ((unsigned __int64)v139 << 6) + v63 + 488;
      v156 = v116;
      Context = *(PVOID *)(v116 + 48);
      v117 = 20;
      if ( v139 != 6 )
        v117 = 8;
      v148 = v117;
      if ( (unsigned __int8)RoReferenceEx(v116 + 44) )
      {
        v37 = 0;
        goto LABEL_81;
      }
      goto LABEL_213;
    }
LABEL_81:
    if ( !v36 )
    {
      v32 = v131;
      goto LABEL_43;
    }
    if ( *(_DWORD *)(v137 + 24) == 3 )
    {
      v66 = *(_QWORD *)(v137 + 8);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)(v66 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v66 + 384), &LockHandle);
      while ( *(_DWORD *)(v66 + 392) )
        ;
      v67 = *(_QWORD *)(v137 + 32);
      v68 = *(_BYTE **)(v137 + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v67
                                        + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v67 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(v137 + 72) != v137 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v68 + 672);
          IppLeaveGroupAtFl(v137);
        }
        if ( (byte_1C020ACB4 & 0x10) != 0 )
        {
          v124 = *(_DWORD **)v68;
          v125 = *(_QWORD *)(*(_QWORD *)v68 + 40LL);
          if ( (char *)v125 == Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (v68[404] & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v125 + 8),
                v129,
                0,
                0LL,
                0,
                ***(_DWORD ***)(v137 + 16),
                0LL,
                4,
                *v124);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (v68[404] & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v125 + 8),
              v129,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v125 + 16) + 6LL),
              0,
              **(_QWORD **)(v137 + 16),
              6,
              *v124);
          }
        }
        IppCleanupLocalAddress(v137);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v66 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v66 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v66);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v137 + 32)) )
    {
      IppCleanupLocalAddress(v137);
    }
    v69 = v159;
    v70 = (char *)Buf2;
    if ( (*(unsigned int (__fastcall **)(void *))(v159 + 160))(Buf2) == 1 )
    {
      v38 = v140;
      AddressInAddressSet = IppFindAddressInAddressSet(v140, v70, 1LL);
      v137 = AddressInAddressSet;
      goto LABEL_183;
    }
    if ( (*(unsigned int (__fastcall **)(char *))(v69 + 160))(v70) != 3 )
      goto LABEL_270;
    v71 = KfRaiseIrql(2u);
    v72 = SpinLock;
    v73 = v71;
    memset(&v180, 0, sizeof(v180));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock(v72) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v72 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v72, &v180);
      _InterlockedIncrement((volatile signed __int32 *)v72 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
    }
    v74 = (volatile signed __int32 *)v140;
    AddressInAddressSet = 0LL;
    v137 = 0LL;
    v75 = v140 + 84;
    if ( v140[85] )
    {
      v76 = (PRTL_AVL_TABLE)*v75;
      if ( (_QWORD *)*v75 == v75 )
      {
LABEL_267:
        v76 = 0LL;
        v109 = TableInsertAsLeft;
      }
      else
      {
        v77 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v140 + 40) + 16LL) + 6LL);
        while ( memcmp(&v76[1].DepthOfTree, Buf2, v77) )
        {
          v76 = (PRTL_AVL_TABLE)v76->BalancedRoot.Parent;
          if ( v76 == (PRTL_AVL_TABLE)v75 )
          {
            AddressInAddressSet = 0LL;
            v74 = (volatile signed __int32 *)v140;
            goto LABEL_267;
          }
        }
        AddressInAddressSet = 0LL;
        v109 = TableFoundNode;
        v74 = (volatile signed __int32 *)v140;
        v75 = &v76->BalancedRoot.Parent;
      }
      v176 = v75;
      v153 = v109;
LABEL_179:
      if ( v76 )
      {
        AddressInAddressSet = (__int64)&v76[-1].OrderedPointer;
        v110 = *(_QWORD *)&v76[-1].DeleteCount;
        v137 = (__int64)&v76[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v110
                                          + (unsigned int)(*(_DWORD *)(v110 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v110 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v110 + 24), 2uLL);
      }
    }
    else
    {
      v126 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v75, v70 - 120, &v176, &v153);
      v74 = (volatile signed __int32 *)v140;
      if ( v126 )
      {
        v76 = (PRTL_AVL_TABLE)(v126 - 32);
        goto LABEL_179;
      }
    }
    _InterlockedDecrement(v74 + 98);
    KeLowerIrql(v73);
    v38 = v140;
LABEL_183:
    if ( !AddressInAddressSet )
    {
      v4 = a1;
LABEL_270:
      IppDereferenceNlClient(Context);
      goto LABEL_214;
    }
    if ( *(__int64 **)(AddressInAddressSet + 8) != v38 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
      IppDereferenceNlClient(Context);
      v8 = v132;
      v4 = a1;
      v96 = v138;
      *v142 = 0;
      goto LABEL_163;
    }
    v32 = v131;
    v37 = 0;
LABEL_44:
    DataLength = v27->DataLength;
    v41 = v147;
    v141 = DataLength + v141 - 14;
    v42 = v147 + v148;
    v43 = v147 + v148 + 14;
    if ( v147 + v148 != -14 )
    {
      v44 = v43 + v27->CurrentMdlOffset;
      if ( v44 >= *(_DWORD *)(v27->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v27, v43, 0, 0LL);
        v37 = v136;
      }
      else
      {
        v27->DataOffset += v43;
        v27->CurrentMdlOffset = v44;
        v27->DataLength = DataLength - v43;
      }
      v41 = v147;
    }
    v45 = 152LL * v37;
    v136 = v37 + 1;
    *(_QWORD *)&v142[v45 + 8] = &v142[v45 + 160];
    v46 = v142[v45 + 24] & 0xFE;
    *(_QWORD *)&v142[v45 + 16] = a2;
    v142[v45 + 25] = 0;
    v142[v45 + 24] = v46 | 8;
    *(_QWORD *)&v142[v45 + 32] = v150;
    *(_DWORD *)&v142[v45 + 28] = v3;
    *(_QWORD *)&v142[v45 + 40] = AddressInAddressSet;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
      v47 = *(_DWORD *)(AddressInAddressSet + 156);
    else
      v47 = 0;
    *(_DWORD *)&v142[v45 + 48] = v47;
    v48 = v32 & 0x1F;
    *(_DWORD *)&v142[v45 + 52] = v183;
    *(_DWORD *)&v142[v45 + 56] = v42;
    *(_QWORD *)&v142[v45 + 64] = v38;
    *(_DWORD *)&v142[v45 + 72] = *(_DWORD *)(a1 + 24);
    v49 = v41;
    v50 = v173;
    *(_QWORD *)&v142[v45 + 80] = *v173 + v49;
    *(_QWORD *)&v142[v45 + 88] = 0LL;
    v51 = v174;
    a2 = (__int64 *)*a2;
    *v50 = 0LL;
    *v51 = 0LL;
    *((_DWORD *)v51 + 35) = 261;
    if ( v48 < *((_BYTE *)v38 + 459) && v48 )
      *((_BYTE *)v38 + 459) = v48;
    if ( a2 )
    {
      p_OrderedPointer = v137;
      v25 = v175;
      continue;
    }
    break;
  }
  v80 = v142 + 8;
  *(_QWORD *)&v142[152 * v37 + 8] = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  v81 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v82 = *v81;
  if ( *v81 )
  {
    if ( v82 == 1 )
    {
      ++v81[32];
    }
    else if ( v82 == 2 )
    {
      ++v81[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v81 + 2)) )
    {
      *((_QWORD *)v81 + 1) = MEMORY[0xFFFFF78000000008];
      *v81 = 2;
      memset(v81 + 4, 0, 0x60uLL);
    }
    else
    {
      *v81 = 1;
      memset(v81 + 8, 0, 0x60uLL);
      v81[32] = 1;
    }
    v81[28] = 1;
  }
  v83 = &v158;
  v158 = 0LL;
  v84 = *(_QWORD *)(v156 + 48);
  v166 = *(_QWORD *)(v84 + 32);
  v167 = v157;
  v168 = v142 + 8;
  (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v84 + 40) + 24LL))(&v166, v136);
  v86 = v149;
  while ( 2 )
  {
    v87 = (_DWORD *)v80[1];
    v88 = v80;
    v80 = (_QWORD *)*v80;
    if ( v87 )
    {
      v97 = v87[35];
      if ( v97 != -1071513340 && v97 != -1073741249 && v97 != 1073741862 )
      {
        if ( v97 == -1073700844 )
        {
          v87[35] = 0;
          goto LABEL_187;
        }
        if ( v97 != -1073741250 && v97 != -1073741790 )
        {
          *v83 = (__int64)v87;
          v83 = (__int64 *)v87;
          v87[35] = 0;
          goto LABEL_110;
        }
      }
      *((_QWORD *)v87 + 14) = 255LL;
LABEL_187:
      v85 = *((unsigned int *)v88 + 12);
      v111 = (struct _NET_BUFFER *)*((_QWORD *)v87 + 1);
      v112 = v111->CurrentMdlOffset;
      if ( v112 < (unsigned int)v85 )
      {
        NdisRetreatNetBufferDataStart(v111, v85, 0, NetioAllocateMdl);
      }
      else
      {
        v111->DataOffset -= v85;
        v111->DataLength += v85;
        v111->CurrentMdlOffset = v112 - v85;
      }
      if ( v86 )
        *v86 = v87;
      else
        v138 = v87;
      v86 = v87;
    }
LABEL_110:
    if ( v80 )
      continue;
    break;
  }
  v149 = v86;
  if ( v158 )
  {
    *v83 = 0LL;
    LOBYTE(v85) = 1;
    NetioDereferenceNetBufferListChain(v158, v85);
  }
  v89 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v89 == 1 )
  {
    v31 = v89[32]-- == 1;
    if ( v31 )
      goto LABEL_115;
  }
  else if ( *v89 == 2 )
  {
    v31 = v89[28]-- == 1;
    if ( v31 )
LABEL_115:
      *v89 = 0;
  }
  v90 = CurrentProcessorNumber;
  v91 = v159;
  v92 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  *(_QWORD *)(v92 + 48) += v136;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber) + 56LL) += v141;
  v93 = 192LL * CurrentProcessorNumber;
  *(_QWORD *)(v93 + *(_QWORD *)(v91 + 18216)) += v136;
  *(_QWORD *)(v93 + *(_QWORD *)(v91 + 18216) + 24) += v136;
  *(_QWORD *)(v93 + *(_QWORD *)(v91 + 18216) + 8) += v141;
  if ( *(_DWORD *)(v137 + 24) == 3 )
  {
    v101 = *(_QWORD *)(v137 + 8);
    memset(&v181, 0, sizeof(v181));
    _InterlockedIncrement((volatile signed __int32 *)(v101 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v101 + 384), &v181);
    while ( *(_DWORD *)(v101 + 392) )
      ;
    v102 = *(_QWORD *)(v137 + 32);
    v103 = *(_BYTE **)(v137 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v102
                                      + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(v137 + 72) != v137 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v103 + 672);
        IppLeaveGroupAtFl(v137);
      }
      if ( (byte_1C020ACB4 & 0x10) != 0 )
      {
        v127 = *(_DWORD **)v103;
        v128 = *(_QWORD *)(*(_QWORD *)v103 + 40LL);
        if ( (char *)v128 == Ipv4Global )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (v103[404] & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v128 + 8),
              v129,
              0,
              0LL,
              0,
              ***(_DWORD ***)(v137 + 16),
              0LL,
              4,
              *v127);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (!TcpipTraceFiltersExist || (v103[404] & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(v128 + 8),
            v129,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v128 + 16) + 6LL),
            0,
            **(_QWORD **)(v137 + 16),
            6,
            *v127);
        }
      }
      IppCleanupLocalAddress(v137);
    }
    KeReleaseInStackQueuedSpinLock(&v181);
    if ( *(int *)(v101 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v101 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v101);
  }
  else
  {
    v94 = *(_QWORD *)(v137 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v94
                                      + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v94 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v94 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(v137);
    }
  }
  v95 = Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                   + *(_QWORD *)Context
                                   + 532),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v95);
  *v142 = 0;
  v96 = v138;
  if ( !v138 )
  {
    if ( !v184 )
      KeLowerIrql(v133);
    return;
  }
  v8 = v132;
  v4 = a1;
LABEL_164:
  v105 = 0;
  for ( i = a2; i; ++v105 )
  {
    v107 = (struct _NET_BUFFER *)i[1];
    i[14] = 0LL;
    v108 = v107->CurrentMdlOffset + 14;
    if ( v108 >= *(_DWORD *)(v107->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v107, 0xEu, 0, 0LL);
    }
    else
    {
      v107->DataOffset += 14;
      v107->DataLength -= 14;
      v107->CurrentMdlOffset = v108;
    }
    i = (_QWORD *)*i;
  }
  if ( v96 )
  {
    v113 = v96;
    do
    {
      v113 = (_QWORD *)*v113;
      ++v105;
    }
    while ( v113 );
    *v149 = a2;
    a2 = v96;
  }
  if ( TcpipGlobalCounters && v8 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 24 * v90 + 3) += v105;
  if ( !v184 )
    KeLowerIrql(v133);
  IppFlcReceivePacketsCore(v4, a2, v184, 0);
}
