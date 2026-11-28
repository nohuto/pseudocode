/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0016290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031F4C (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C015A9A8 (IppFindAddressInAddressSet.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01651E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0166640 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r12
  __int64 v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int8 v8; // r15
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r13
  __int64 v11; // rdx
  unsigned __int8 v12; // r8
  _BYTE *v13; // rcx
  unsigned __int64 v14; // r9
  _QWORD *v15; // r15
  signed __int32 v16; // eax
  char *v17; // rsi
  KIRQL v18; // r13
  _QWORD *p_Parent; // rbx
  __int64 p_OrderedPointer; // r15
  PRTL_AVL_TABLE Parent; // rdi
  size_t v22; // r13
  TABLE_SEARCH_RESULT v23; // eax
  __int64 v24; // r8
  unsigned __int8 v25; // r10
  int v26; // eax
  _BYTE *v27; // r11
  __int64 v28; // rax
  _QWORD *v29; // r13
  struct _NET_BUFFER *v30; // rdi
  _QWORD *v31; // r9
  char v32; // si
  __int64 v33; // rcx
  unsigned __int8 v34; // r8
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  bool v37; // zf
  char v38; // bl
  unsigned int v39; // r9d
  unsigned int v40; // ebx
  ULONG DataLength; // ecx
  ULONG v42; // edx
  ULONG v43; // r8d
  __int64 v44; // rdx
  _BYTE *v45; // rcx
  char v46; // al
  int v47; // eax
  unsigned __int8 v48; // si
  __int64 *v49; // rax
  _QWORD *v50; // rbx
  int *v51; // rdi
  int v52; // eax
  __int64 *v53; // rsi
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  _QWORD *v58; // r13
  _DWORD *v59; // rdi
  _QWORD *v60; // rax
  _DWORD *v61; // rcx
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  _QWORD *v67; // r9
  __int64 v68; // rbx
  int v69; // eax
  int v70; // ecx
  _QWORD *v71; // rdi
  PRTL_AVL_TABLE v72; // rbx
  size_t v73; // r13
  TABLE_SEARCH_RESULT v74; // eax
  __int64 v75; // r8
  unsigned int v76; // ebx
  _QWORD *v77; // rdi
  _QWORD *v78; // rax
  __int64 v79; // rdi
  __int64 v80; // r8
  _DWORD *v81; // rsi
  struct _NET_BUFFER *v82; // rcx
  unsigned int v83; // eax
  _DWORD *v84; // rcx
  struct _NET_BUFFER *v85; // rcx
  unsigned int v86; // edx
  _QWORD *v87; // r13
  int *v88; // rsi
  int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 *v94; // r12
  _QWORD *v95; // rdi
  _DWORD *v96; // rsi
  _QWORD *v97; // rcx
  _DWORD *v98; // rcx
  __int64 v99; // r13
  __int64 v100; // r11
  unsigned __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  __int64 v104; // rdi
  __int64 v105; // r8
  _DWORD *v106; // rsi
  int v107; // eax
  struct _NET_BUFFER *v108; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v110; // eax
  signed __int32 v111; // eax
  _QWORD *v112; // rsi
  KIRQL v113; // bl
  __int64 AddressInAddressSetUnderLock; // rax
  char *v115; // rax
  char *v116; // rax
  int v117; // eax
  ULONG v118; // eax
  _BYTE *v119; // rax
  KIRQL v120; // [rsp+30h] [rbp-1C8h]
  char v121; // [rsp+30h] [rbp-1C8h]
  KIRQL v122; // [rsp+30h] [rbp-1C8h]
  KIRQL v123; // [rsp+31h] [rbp-1C7h]
  ULONG v124; // [rsp+34h] [rbp-1C4h]
  unsigned __int8 v125; // [rsp+38h] [rbp-1C0h]
  unsigned __int8 v126; // [rsp+39h] [rbp-1BFh]
  unsigned __int8 v127; // [rsp+3Ah] [rbp-1BEh]
  unsigned int v128; // [rsp+3Ch] [rbp-1BCh]
  _QWORD *v129; // [rsp+40h] [rbp-1B8h]
  __int16 v130; // [rsp+48h] [rbp-1B0h]
  _WORD *v131; // [rsp+50h] [rbp-1A8h]
  ULONG v132; // [rsp+58h] [rbp-1A0h]
  _BYTE *v133; // [rsp+60h] [rbp-198h]
  _QWORD *Context; // [rsp+68h] [rbp-190h]
  unsigned int v135; // [rsp+70h] [rbp-188h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+74h] [rbp-184h] BYREF
  int v137; // [rsp+78h] [rbp-180h]
  _QWORD *v138; // [rsp+80h] [rbp-178h]
  __int64 *v139; // [rsp+88h] [rbp-170h]
  unsigned int v140; // [rsp+90h] [rbp-168h]
  __int64 v141; // [rsp+98h] [rbp-160h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A0h] [rbp-158h] BYREF
  TABLE_SEARCH_RESULT v143; // [rsp+A4h] [rbp-154h] BYREF
  int v144; // [rsp+A8h] [rbp-150h]
  _WORD *v145; // [rsp+B0h] [rbp-148h]
  __int64 v146; // [rsp+B8h] [rbp-140h] BYREF
  unsigned __int64 v147; // [rsp+C0h] [rbp-138h]
  __int64 v148; // [rsp+C8h] [rbp-130h]
  __int64 v149; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v150; // [rsp+D8h] [rbp-120h]
  _QWORD *v151; // [rsp+E0h] [rbp-118h]
  _QWORD *v152; // [rsp+E8h] [rbp-110h]
  __int64 v153; // [rsp+F0h] [rbp-108h]
  PVOID NodeOrParent; // [rsp+F8h] [rbp-100h] BYREF
  PVOID v155; // [rsp+100h] [rbp-F8h] BYREF
  __int64 v156; // [rsp+108h] [rbp-F0h]
  __int64 v157; // [rsp+110h] [rbp-E8h]
  struct _NET_BUFFER *v158; // [rsp+118h] [rbp-E0h]
  __int64 *v159; // [rsp+120h] [rbp-D8h]
  __int64 *v160; // [rsp+128h] [rbp-D0h]
  __int64 v161; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v162; // [rsp+138h] [rbp-C0h]
  _QWORD *v163; // [rsp+140h] [rbp-B8h]
  _QWORD v164[3]; // [rsp+148h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+160h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v166; // [rsp+178h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+1A8h] [rbp-50h] BYREF
  char v170; // [rsp+210h] [rbp+18h]
  unsigned __int8 v171; // [rsp+218h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  v129 = 0LL;
  v3 = a1;
  v138 = 0LL;
  v128 = 0;
  v5 = v2[11];
  v132 = 0;
  v135 = 0;
  v148 = 0LL;
  v6 = *v2;
  v159 = v2;
  v7 = *(_QWORD *)(v6 + 40);
  v153 = v7;
  v130 = *(_WORD *)(v7 + 28);
  if ( v5
    && !*(_BYTE *)(v5 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v3, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[11] + 16), 1u);
    return;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v8 = 0;
    v170 = 0;
    v123 = KfRaiseIrql(2u);
  }
  else
  {
    v8 = 1;
    v170 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = CurrentProcessorNumber;
  v124 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01E4AF0[8 * (v130 & 1)]) )
    goto LABEL_209;
  v11 = a2[14];
  v12 = byte_1C01E4AEF[16 * (v130 & 1)];
  v140 = (unsigned __int8)byte_1C01E4AEA[16 * (v130 & 1)];
  v127 = byte_1C01E4AEE[16 * (v130 & 1)];
  v126 = byte_1C01E4AED[16 * (v130 & 1)];
  v150 = 8 * v10;
  v13 = (_BYTE *)*((_QWORD *)qword_1C01ECBA0 + v10);
  v157 = (unsigned __int8)byte_1C01E4AEC[16 * (v130 & 1)];
  v133 = v13;
  v171 = *(_BYTE *)(v157 + v11);
  v14 = ((unsigned __int64)v171 << 6) + v7 + 504;
  v37 = *v13 == 0;
  v147 = v14;
  v15 = *(_QWORD **)(v14 + 48);
  Context = v15;
  if ( !v37 || *((_DWORD *)v2 + 106) )
    goto LABEL_208;
  do
  {
    v16 = *(_DWORD *)(v14 + 44);
    if ( (v16 & 1) != 0 )
      goto LABEL_208;
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 44), v16 + 2, v16) );
  if ( (v2[50] & 1) != 0 )
  {
LABEL_208:
    v8 = v170;
LABEL_209:
    LODWORD(v75) = v10;
    goto LABEL_165;
  }
  v145 = 0LL;
  v156 = v12;
  v17 = (char *)(v12 + v11);
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v17) == 1 )
  {
    v18 = KfRaiseIrql(2u);
    v120 = v18;
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v165);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
    }
    p_Parent = v2 + 75;
    p_OrderedPointer = 0LL;
    if ( v2[76] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent == p_Parent )
      {
LABEL_129:
        Parent = 0LL;
        v23 = TableInsertAsLeft;
      }
      else
      {
        v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].OrderedPointer, v17, v22) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
            goto LABEL_129;
        }
        v23 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
      }
      v18 = v120;
      NodeOrParent = p_Parent;
      SearchResult = v23;
    }
    else
    {
      v115 = (char *)RtlLookupElementGenericTableFullAvl(
                       (PRTL_AVL_TABLE)*p_Parent,
                       v17 - 104,
                       &NodeOrParent,
                       &SearchResult);
      if ( !v115 )
        goto LABEL_22;
      Parent = (PRTL_AVL_TABLE)(v115 - 32);
    }
    if ( !Parent )
      goto LABEL_22;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    v24 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) == 0 )
      goto LABEL_22;
LABEL_93:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
    goto LABEL_22;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v17) != 3 )
    goto LABEL_177;
  v18 = KfRaiseIrql(2u);
  v122 = v18;
  _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v166);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
  }
  v71 = v2 + 84;
  p_OrderedPointer = 0LL;
  if ( v2[85] )
  {
    v72 = (PRTL_AVL_TABLE)*v71;
    if ( (_QWORD *)*v71 == v71 )
    {
LABEL_88:
      v72 = 0LL;
      v74 = TableInsertAsLeft;
    }
    else
    {
      v73 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
      while ( memcmp(&v72[1].DepthOfTree, v17, v73) )
      {
        v72 = (PRTL_AVL_TABLE)v72->BalancedRoot.Parent;
        if ( v72 == (PRTL_AVL_TABLE)v71 )
          goto LABEL_88;
      }
      v74 = TableFoundNode;
      v71 = &v72->BalancedRoot.Parent;
    }
    v18 = v122;
    v155 = v71;
    v143 = v74;
  }
  else
  {
    v116 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v71, v17 - 120, &v155, &v143);
    if ( !v116 )
      goto LABEL_22;
    v72 = (PRTL_AVL_TABLE)(v116 - 32);
  }
  if ( v72 )
  {
    p_OrderedPointer = (__int64)&v72[-1].OrderedPointer;
    v24 = *(_QWORD *)&v72[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) != 0 )
      goto LABEL_93;
  }
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
  KeLowerIrql(v18);
  if ( !p_OrderedPointer )
  {
    v15 = Context;
LABEL_177:
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v15[5] + 4LL) << 6) + *v15 + 548),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v15[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v15);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v15);
    }
    goto LABEL_178;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    IppDereferenceNlClient(Context);
    goto LABEL_178;
  }
  v25 = v171;
  v26 = 20;
  v27 = v133;
  if ( v171 != 6 )
    v26 = 8;
  v137 = v26;
  v141 = (unsigned int)a1;
  *v133 = 1;
  do
  {
    v28 = a2[14];
    v29 = a2 + 14;
    v30 = (struct _NET_BUFFER *)a2[1];
    v31 = (_QWORD *)(v28 + v156);
    v37 = (a2[27] & 0xFFFF00) == 0;
    v32 = *(_BYTE *)(v126 + v28);
    v33 = v127 + v28;
    v160 = a2;
    v158 = v30;
    v152 = a2 + 14;
    v34 = *(_BYTE *)(v157 + v28);
    v125 = v34;
    v121 = v32;
    v131 = (_WORD *)v33;
    v151 = (_QWORD *)(v28 + v156);
    if ( !v37 )
    {
      v35 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      v33 = v127 + v28;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v35 )
      {
        v117 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v35 + 8);
        ++*(_QWORD *)(v35 + 8LL * (v117 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v35 + 16);
      }
    }
    if ( !v145 )
      goto LABEL_70;
    if ( v130 != 23 )
    {
      if ( *(_DWORD *)v145 == *(_DWORD *)v33 )
        goto LABEL_35;
LABEL_70:
      v68 = *(_QWORD *)(*v2 + 40);
      v141 = 0LL;
      v144 = 0;
      v69 = (*(__int64 (**)(void))(v68 + 168))();
      if ( v69 == 14 )
      {
LABEL_71:
        v34 = v125;
        v31 = v151;
        v25 = v171;
        v27 = v133;
        v145 = v131;
        goto LABEL_35;
      }
      if ( *(_WORD *)(v68 + 28) == 23 )
      {
        if ( !*v131 && !v131[1] && !v131[2] && !v131[3] && !v131[4] && !v131[5] && !v131[6] && v131[7] == 256 )
          goto LABEL_71;
      }
      else if ( *(_BYTE *)v131 == 127 )
      {
        goto LABEL_71;
      }
      if ( v69 <= 1 )
      {
        v84 = v2 + 1;
      }
      else if ( v69 >= 14 )
      {
        v84 = (_DWORD *)*v2;
      }
      else
      {
        v84 = (_DWORD *)v2 + v69 + 192;
      }
      v141 = (*v84 ^ (unsigned int)v141) & 0xFFFFFFF ^ (unsigned int)v141;
      v144 = v141;
      goto LABEL_71;
    }
    if ( *((_QWORD *)v145 + 1) != *(_QWORD *)(v33 + 8) || *(_QWORD *)v145 != *(_QWORD *)v33 )
      goto LABEL_70;
LABEL_35:
    v36 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( v130 == 23 )
    {
      if ( v36[1] != v31[1] )
        goto LABEL_173;
      v37 = *v36 == *v31;
    }
    else
    {
      v37 = *(_DWORD *)v36 == *(_DWORD *)v31;
    }
    if ( v37 )
    {
      v38 = 0;
      goto LABEL_39;
    }
LABEL_173:
    v38 = 1;
LABEL_39:
    if ( !v38 && v34 == v25 && v128 != 32 )
      goto LABEL_42;
    v87 = v27 + 8;
    v145 = 0LL;
    *(_QWORD *)&v27[152 * v128 - 144] = 0LL;
    v88 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v89 = *v88;
    if ( *v88 )
    {
      if ( v89 == 1 )
      {
        ++v88[32];
      }
      else if ( v89 == 2 )
      {
        ++v88[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v88 + 2)) )
      {
        *((_QWORD *)v88 + 1) = MEMORY[0xFFFFF78000000008];
        *v88 = 2;
        memset(v88 + 4, 0, 0x60uLL);
      }
      else
      {
        *v88 = 1;
        memset(v88 + 8, 0, 0x60uLL);
        v88[32] = 1;
      }
      v88[28] = 1;
    }
    v146 = 0LL;
    v90 = *(_QWORD *)(v147 + 48);
    v161 = *(_QWORD *)(v90 + 32);
    v162 = v148;
    v139 = &v146;
    v163 = v87;
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v90 + 40) + 24LL))(&v161, v128);
    v94 = v139;
    v95 = v138;
    v148 = v162;
    do
    {
      v96 = (_DWORD *)v87[1];
      v97 = v87;
      v87 = (_QWORD *)*v87;
      if ( !v96 )
        continue;
      v107 = v96[35];
      if ( v107 == -1073700844 )
      {
        v96[35] = 0;
      }
      else
      {
        if ( v107 != 1073741862
          && v107 != -1073741249
          && v107 != -1073741250
          && v107 != -1073741790
          && v107 != -1071513340 )
        {
          *v94 = (__int64)v96;
          v94 = (__int64 *)v96;
          v96[35] = 0;
          continue;
        }
        *((_QWORD *)v96 + 14) = 255LL;
      }
      v91 = *((unsigned int *)v97 + 12);
      v108 = (struct _NET_BUFFER *)*((_QWORD *)v96 + 1);
      CurrentMdlOffset = v108->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v91 )
      {
        NdisRetreatNetBufferDataStart(v108, v91, 0, NetioAllocateMdl);
      }
      else
      {
        v108->DataOffset -= v91;
        v108->DataLength += v91;
        v108->CurrentMdlOffset = CurrentMdlOffset - v91;
      }
      if ( v95 )
        *v95 = v96;
      else
        v129 = v96;
      v95 = v96;
    }
    while ( v87 );
    v138 = v95;
    v30 = v158;
    v139 = v94;
    v2 = v159;
    if ( v146 )
    {
      LOBYTE(v91) = 1;
      *v139 = 0LL;
      NetioDereferenceNetBufferListChain(v146, v91, v92, v93);
    }
    v98 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v98 == 1 )
    {
      v37 = v98[32]-- == 1;
      if ( v37 )
        goto LABEL_151;
    }
    else if ( *v98 == 2 )
    {
      v37 = v98[28]-- == 1;
      if ( v37 )
LABEL_151:
        *v98 = 0;
    }
    v99 = v153;
    v3 = a1;
    v100 = v150;
    v101 = v132;
    **(_QWORD **)(v150 + *(_QWORD *)(a1 + 96)) += v128;
    *(_QWORD *)(*(_QWORD *)(v100 + *(_QWORD *)(a1 + 96)) + 8LL) += v132;
    v102 = 192LL * v124;
    *(_QWORD *)(v102 + *(_QWORD *)(v99 + 18208)) += v128;
    *(_QWORD *)(v102 + *(_QWORD *)(v99 + 18208) + 24) += v128;
    *(_QWORD *)(v102 + *(_QWORD *)(v99 + 18208) + 8) += v132;
    if ( v129 )
    {
      v103 = *Context + ((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v103 + 548), 0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem((PIO_WORKITEM)Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
        else
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
      }
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        v104 = *(_QWORD *)(p_OrderedPointer + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v104 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v104 + 384), &v168);
        while ( *(_DWORD *)(v104 + 392) )
          ;
        v105 = *(_QWORD *)(p_OrderedPointer + 32);
        v106 = *(_DWORD **)(p_OrderedPointer + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v105
                                          + (unsigned int)(*(_DWORD *)(v105 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v105 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
          {
            IppDeleteAdaptiveTableEntry(v106 + 168);
            IppLeaveGroupAtFl(p_OrderedPointer);
          }
          IppAddressTrace(
            4,
            (unsigned int)"Removing multicast group",
            *(_QWORD *)(*(_QWORD *)v106 + 40LL),
            **(_QWORD **)(p_OrderedPointer + 16),
            v106[2]);
          IppCleanupLocalAddress(p_OrderedPointer);
        }
        KeReleaseInStackQueuedSpinLock(&v168);
        if ( *(int *)(v104 + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v104 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v104 + 136),
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v104);
        v3 = a1;
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), v103) )
      {
        IppCleanupLocalAddress(p_OrderedPointer);
      }
      *v133 = 0;
LABEL_164:
      v8 = v170;
      LODWORD(v75) = v124;
LABEL_165:
      v67 = v129;
      goto LABEL_95;
    }
    if ( !v170 )
    {
      v135 += v128;
      if ( v135 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          *v133 = 0;
          KeLowerIrql(v123);
          v135 = 0;
          v123 = KfRaiseIrql(2u);
          v118 = KeGetCurrentProcessorNumberEx(&ProcNumber);
          v75 = v118;
          v124 = v118;
          v119 = (_BYTE *)*((_QWORD *)qword_1C01ECBA0 + v118);
          v150 = 8 * v75;
          v133 = v119;
          if ( *v119 )
          {
            v8 = 0;
            goto LABEL_165;
          }
          *v119 = 1;
        }
      }
    }
    v132 = 0;
    v128 = 0;
    if ( v125 != v171 )
    {
      v110 = 20;
      v171 = v125;
      if ( v125 != 6 )
        v110 = 8;
      v137 = v110;
      IppDereferenceNlClient(Context);
      v101 = ((unsigned __int64)v125 << 6) + v99 + 504;
      v147 = v101;
      Context = *(_QWORD **)(v101 + 48);
      while ( 1 )
      {
        v111 = *(_DWORD *)(v101 + 44);
        if ( (v111 & 1) != 0 )
          break;
        if ( v111 == _InterlockedCompareExchange((volatile signed __int32 *)(v101 + 44), v111 + 2, v111) )
          goto LABEL_186;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
LABEL_195:
      *v133 = 0;
LABEL_178:
      v3 = a1;
      goto LABEL_164;
    }
LABEL_186:
    if ( v38 )
    {
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(p_OrderedPointer);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), v101) )
      {
        IppCleanupLocalAddress(p_OrderedPointer);
      }
      v112 = v151;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v99 + 176))(v151) != 1 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(v99 + 176))(v112) == 3 )
        {
          v113 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 96);
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v2, v112, 3LL);
          _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
          p_OrderedPointer = AddressInAddressSetUnderLock;
          KeLowerIrql(v113);
          goto LABEL_193;
        }
        goto LABEL_194;
      }
      p_OrderedPointer = IppFindAddressInAddressSet(v2, v112, 1LL);
LABEL_193:
      if ( !p_OrderedPointer )
      {
LABEL_194:
        IppDereferenceNlClient(Context);
        goto LABEL_195;
      }
      if ( *(__int64 **)(p_OrderedPointer + 8) != v2 )
      {
        IppDereferenceLocalAddress(p_OrderedPointer);
        goto LABEL_194;
      }
    }
    v29 = v152;
    v32 = v121;
LABEL_42:
    v39 = v140;
    v40 = v140 + v137;
    DataLength = v30->DataLength;
    v132 = DataLength + v132 - 14;
    v42 = v140 + v137 + 14;
    if ( v140 + v137 != -14 )
    {
      v43 = v42 + v30->CurrentMdlOffset;
      if ( v43 >= *(_DWORD *)(v30->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v30, v42, 0, 0LL);
        v39 = v140;
      }
      else
      {
        v30->DataOffset += v42;
        v30->CurrentMdlOffset = v43;
        v30->DataLength = DataLength - v42;
      }
    }
    v27 = v133;
    v44 = v128;
    v45 = &v133[152 * v128++];
    *((_QWORD *)v45 + 2) = a2;
    *((_QWORD *)v45 + 1) = v45 + 160;
    v46 = v45[24] & 0xFE;
    v45[25] = 0;
    *((_QWORD *)v45 + 5) = p_OrderedPointer;
    v45[24] = v46 | 8;
    *((_DWORD *)v45 + 7) = v141;
    *((_QWORD *)v45 + 4) = v131;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v47 = *(_DWORD *)(p_OrderedPointer + 156);
    else
      v47 = 0;
    v25 = v171;
    v48 = v32 & 0x1F;
    *((_DWORD *)v45 + 12) = v47;
    *((_DWORD *)v45 + 13) = v171;
    *((_DWORD *)v45 + 14) = v40;
    *((_QWORD *)v45 + 8) = v2;
    *((_DWORD *)v45 + 18) = *(_DWORD *)(a1 + 24);
    *((_QWORD *)v45 + 10) = *v29 + v39;
    v49 = v160;
    *((_QWORD *)v45 + 11) = 0LL;
    a2 = (__int64 *)*a2;
    *v29 = 0LL;
    *v49 = 0LL;
    *((_DWORD *)v49 + 35) = 261;
    if ( v48 < *((_BYTE *)v2 + 459) && v48 )
      *((_BYTE *)v2 + 459) = v48;
  }
  while ( a2 );
  v50 = v133 + 8;
  *(_QWORD *)&v133[152 * v44 + 8] = 0LL;
  v51 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v52 = *v51;
  if ( *v51 )
  {
    if ( v52 == 1 )
    {
      ++v51[32];
    }
    else if ( v52 == 2 )
    {
      ++v51[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v51 + 2)) )
    {
      *((_QWORD *)v51 + 1) = MEMORY[0xFFFFF78000000008];
      *v51 = 2;
      memset(v51 + 4, 0, 0x60uLL);
    }
    else
    {
      *v51 = 1;
      memset(v51 + 8, 0, 0x60uLL);
      v51[32] = 1;
    }
    v51[28] = 1;
  }
  v53 = &v149;
  v149 = 0LL;
  v54 = *(_QWORD *)(v147 + 48);
  v164[0] = *(_QWORD *)(v54 + 32);
  v164[1] = v148;
  v164[2] = v133 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v54 + 40) + 24LL))(v164, v128);
  v58 = v138;
  while ( 2 )
  {
    v59 = (_DWORD *)v50[1];
    v60 = v50;
    v50 = (_QWORD *)*v50;
    if ( v59 )
    {
      v70 = v59[35];
      if ( v70 == -1073700844 )
      {
        v59[35] = 0;
      }
      else
      {
        if ( v70 != -1073741249 && v70 != 1073741862 && v70 != -1073741250 && v70 != -1073741790 && v70 != -1071513340 )
        {
          *v53 = (__int64)v59;
          v53 = (__int64 *)v59;
          v59[35] = 0;
          goto LABEL_57;
        }
        *((_QWORD *)v59 + 14) = 255LL;
      }
      v55 = *((unsigned int *)v60 + 12);
      v82 = (struct _NET_BUFFER *)*((_QWORD *)v59 + 1);
      v83 = v82->CurrentMdlOffset;
      if ( v83 < (unsigned int)v55 )
      {
        NdisRetreatNetBufferDataStart(v82, v55, 0, NetioAllocateMdl);
      }
      else
      {
        v82->DataOffset -= v55;
        v82->DataLength += v55;
        v82->CurrentMdlOffset = v83 - v55;
      }
      if ( v58 )
        *v58 = v59;
      else
        v129 = v59;
      v58 = v59;
    }
LABEL_57:
    if ( v50 )
      continue;
    break;
  }
  v138 = v58;
  if ( v149 )
  {
    *v53 = 0LL;
    LOBYTE(v55) = 1;
    NetioDereferenceNetBufferListChain(v149, v55, v56, v57);
  }
  v61 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v61 == 1 )
  {
    v37 = v61[32]-- == 1;
    if ( v37 )
      goto LABEL_62;
  }
  else if ( *v61 == 2 )
  {
    v37 = v61[28]-- == 1;
    if ( v37 )
LABEL_62:
      *v61 = 0;
  }
  v3 = a1;
  v62 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * v124);
  *v62 += v128;
  v63 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v124);
  *(_QWORD *)(v63 + 8) += v132;
  v64 = v153;
  v65 = 192LL * v124;
  *(_QWORD *)(v65 + *(_QWORD *)(v153 + 18208)) += v128;
  *(_QWORD *)(v65 + *(_QWORD *)(v64 + 18208) + 24) += v128;
  *(_QWORD *)(v65 + *(_QWORD *)(v64 + 18208) + 8) += v132;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v79 = *(_QWORD *)(p_OrderedPointer + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v79 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v79 + 384), &LockHandle);
    while ( *(_DWORD *)(v79 + 392) )
      ;
    v80 = *(_QWORD *)(p_OrderedPointer + 32);
    v81 = *(_DWORD **)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v80
                                      + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v80 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v81 + 168);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v81 + 40LL),
        **(_QWORD **)(p_OrderedPointer + 16),
        v81[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v79 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v79 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v79);
    v3 = a1;
  }
  else
  {
    v66 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v66
                                      + (unsigned int)(*(_DWORD *)(v66 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v66 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v66 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6) + *Context + 548),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem((PIO_WORKITEM)Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
  v67 = v129;
  *v133 = 0;
  if ( !v129 )
  {
    if ( !v170 )
      KeLowerIrql(v123);
    return;
  }
  v8 = v170;
  LODWORD(v75) = v124;
LABEL_95:
  v76 = 0;
  v77 = a2;
  if ( a2 )
  {
    do
    {
      v85 = (struct _NET_BUFFER *)v77[1];
      v77[14] = 0LL;
      v86 = v85->CurrentMdlOffset + 14;
      if ( v86 >= *(_DWORD *)(v85->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v85, 0xEu, 0, 0LL);
      }
      else
      {
        v85->DataOffset += 14;
        v85->DataLength -= 14;
        v85->CurrentMdlOffset = v86;
      }
      v77 = (_QWORD *)*v77;
      ++v76;
    }
    while ( v77 );
    LODWORD(v75) = v124;
    v67 = v129;
  }
  if ( v67 )
  {
    v78 = v67;
    do
    {
      v78 = (_QWORD *)*v78;
      ++v76;
    }
    while ( v78 );
    *v138 = a2;
    a2 = v67;
  }
  if ( TcpipGlobalCounters && v130 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)(unsigned int)v75 + 3) += v76;
  if ( !v8 )
    KeLowerIrql(v123);
  IppFlcReceivePacketsCore(v3, a2, v8, 0LL);
}
