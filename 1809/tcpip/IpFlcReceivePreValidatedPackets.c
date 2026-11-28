/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0083AE0
 * Callers:
 *     <none>
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C005DBCC (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C0184F60 (IppFindAddressInAddressSet.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018D6E4 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientComplete @ 0x1C018F560 (IppDetachNlClientComplete.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r15
  _QWORD *v3; // r14
  __int64 v4; // r13
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int8 v13; // r8
  PRTL_AVL_TABLE v14; // rbx
  __int64 v15; // r10
  _QWORD *v16; // r14
  signed __int32 v17; // eax
  char *v18; // r13
  KIRQL v19; // r12
  _QWORD *v20; // rdi
  __int64 p_OrderedPointer; // r14
  size_t v22; // r12
  TABLE_SEARCH_RESULT v23; // eax
  __int64 v24; // r8
  int v25; // eax
  struct _NET_BUFFER *v26; // rbx
  __int64 v27; // rax
  _WORD *v28; // rdx
  char v29; // r12
  unsigned __int8 v30; // r13
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  bool v33; // zf
  char v34; // di
  unsigned int v35; // r13d
  ULONG DataLength; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // edi
  ULONG v39; // edx
  ULONG v40; // r8d
  __int64 v41; // rdx
  __int64 v42; // rax
  unsigned int v43; // r13d
  char v44; // cl
  int v45; // ecx
  unsigned __int8 v46; // r12
  __int64 v47; // rcx
  _QWORD *v48; // r8
  _QWORD *v49; // rax
  _QWORD *v50; // rbx
  int *v51; // rdi
  int v52; // eax
  __int64 *v53; // r15
  __int64 v54; // rcx
  __int64 v55; // rdx
  _QWORD *v56; // r13
  __int64 v57; // rdi
  _QWORD *v58; // rax
  _DWORD *v59; // rcx
  ULONG v60; // r15d
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdi
  int v67; // eax
  int v68; // ecx
  _DWORD *v69; // rcx
  unsigned int v70; // edi
  _QWORD *i; // rbx
  struct _NET_BUFFER *v72; // rcx
  unsigned int v73; // edx
  struct _NET_BUFFER *v74; // rcx
  unsigned int v75; // eax
  _QWORD *v76; // rax
  _QWORD *p_Parent; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v79; // r12
  TABLE_SEARCH_RESULT v80; // eax
  __int64 v81; // r8
  __int64 v82; // rbx
  __int64 v83; // r8
  _DWORD *v84; // rdi
  int *v85; // r13
  int v86; // eax
  __int64 v87; // rcx
  _QWORD *v88; // rcx
  __int64 *v89; // r15
  _QWORD *v90; // rbx
  __int64 v91; // r13
  _QWORD *v92; // rdx
  _DWORD *v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // r10
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 v98; // r8
  _DWORD *v99; // rdi
  int v100; // eax
  struct _NET_BUFFER *v101; // rax
  unsigned int CurrentMdlOffset; // r8d
  int v103; // eax
  __int64 v104; // r13
  __int64 v105; // rdx
  signed __int32 v106; // eax
  __int64 v107; // rcx
  char *v108; // rdi
  _QWORD *v109; // r13
  unsigned __int16 v110; // cx
  PRTL_AVL_TABLE v111; // rdi
  size_t v112; // rax
  TABLE_SEARCH_RESULT v113; // eax
  __int64 v114; // r8
  _BYTE *v115; // rax
  char *v116; // rax
  char *v117; // rax
  int v118; // eax
  char *v119; // rax
  KIRQL v120; // [rsp+30h] [rbp-1E8h]
  unsigned __int8 v121; // [rsp+30h] [rbp-1E8h]
  KIRQL v122; // [rsp+30h] [rbp-1E8h]
  KIRQL v123; // [rsp+30h] [rbp-1E8h]
  KIRQL v124; // [rsp+31h] [rbp-1E7h]
  ULONG v125; // [rsp+34h] [rbp-1E4h]
  unsigned __int8 v126; // [rsp+38h] [rbp-1E0h]
  unsigned __int8 v127; // [rsp+39h] [rbp-1DFh]
  unsigned int v128; // [rsp+3Ch] [rbp-1DCh]
  _QWORD *v129; // [rsp+40h] [rbp-1D8h]
  __int16 v130; // [rsp+48h] [rbp-1D0h]
  ULONG v131; // [rsp+4Ch] [rbp-1CCh]
  _BYTE *v132; // [rsp+50h] [rbp-1C8h]
  _QWORD *Context; // [rsp+58h] [rbp-1C0h]
  unsigned int v134; // [rsp+60h] [rbp-1B8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+64h] [rbp-1B4h] BYREF
  unsigned int v136; // [rsp+68h] [rbp-1B0h]
  int v137; // [rsp+6Ch] [rbp-1ACh]
  _QWORD *v138; // [rsp+70h] [rbp-1A8h]
  _WORD *v139; // [rsp+78h] [rbp-1A0h]
  _QWORD *v140; // [rsp+80h] [rbp-198h]
  __int64 v141; // [rsp+88h] [rbp-190h]
  void *Buf2; // [rsp+90h] [rbp-188h]
  __int64 v143; // [rsp+98h] [rbp-180h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A0h] [rbp-178h] BYREF
  TABLE_SEARCH_RESULT v145; // [rsp+A4h] [rbp-174h] BYREF
  int v146; // [rsp+A8h] [rbp-170h]
  TABLE_SEARCH_RESULT v147; // [rsp+ACh] [rbp-16Ch] BYREF
  _WORD *v148; // [rsp+B0h] [rbp-168h]
  __int64 *v149; // [rsp+B8h] [rbp-160h]
  __int64 v150; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v151; // [rsp+C8h] [rbp-150h]
  __int64 v152; // [rsp+D0h] [rbp-148h]
  __int64 v153; // [rsp+D8h] [rbp-140h] BYREF
  size_t v154; // [rsp+E0h] [rbp-138h]
  __int64 v155; // [rsp+E8h] [rbp-130h]
  PVOID NodeOrParent; // [rsp+F0h] [rbp-128h] BYREF
  PVOID v157; // [rsp+F8h] [rbp-120h] BYREF
  __int64 v158; // [rsp+100h] [rbp-118h]
  __int64 v159; // [rsp+108h] [rbp-110h]
  __int64 *v160; // [rsp+110h] [rbp-108h]
  PVOID v161; // [rsp+118h] [rbp-100h] BYREF
  _QWORD *v162; // [rsp+120h] [rbp-F8h]
  _QWORD *v163; // [rsp+128h] [rbp-F0h]
  __int64 v164; // [rsp+130h] [rbp-E8h] BYREF
  __int64 v165; // [rsp+138h] [rbp-E0h]
  _QWORD *v166; // [rsp+140h] [rbp-D8h]
  _QWORD v167[3]; // [rsp+148h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+160h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v169; // [rsp+178h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+190h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned __int8 v174; // [rsp+230h] [rbp+18h]
  char v175; // [rsp+238h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0LL;
  v129 = 0LL;
  v138 = 0LL;
  v4 = a1;
  v128 = 0;
  v6 = v2[11];
  v131 = 0;
  v134 = 0;
  v152 = 0LL;
  v7 = *v2;
  v160 = v2;
  v8 = *(_QWORD *)(v7 + 40);
  v141 = v8;
  v130 = *(_WORD *)(v8 + 28);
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
    v175 = 0;
    v124 = KfRaiseIrql(2u);
  }
  else
  {
    v175 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = CurrentProcessorNumber;
  v11 = 16LL * (v130 & 1);
  v125 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&unk_1C02019A0 + v11)) )
    goto LABEL_88;
  v12 = a2[14];
  v13 = byte_1C020199D[v11 + 2];
  v136 = *((unsigned __int8 *)&unk_1C020199A + v11);
  v127 = byte_1C020199D[v11 + 1];
  v126 = byte_1C020199D[v11];
  v155 = 8 * v10;
  v132 = (_BYTE *)*((_QWORD *)qword_1C0207430 + v10);
  v159 = *((unsigned __int8 *)&unk_1C020199C + v11);
  v174 = *(_BYTE *)(v159 + v12);
  v14 = (PRTL_AVL_TABLE)v174;
  v33 = *v132 == 0;
  v15 = v8 + 8LL * ((_QWORD)&v14->RestartKey + 8 * (_QWORD)v14 + 6);
  v16 = *(_QWORD **)(v15 + 56);
  Context = v16;
  v151 = v15;
  if ( !v33 || *((_DWORD *)v2 + 106) )
    goto LABEL_87;
  do
  {
    v17 = *(_DWORD *)(v15 + 52);
    if ( (v17 & 1) != 0 )
      goto LABEL_87;
  }
  while ( v17 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 52), v17 + 2, v17) );
  if ( (v2[50] & 1) != 0 )
  {
LABEL_87:
    v3 = 0LL;
LABEL_88:
    v60 = v10;
    goto LABEL_89;
  }
  v148 = 0LL;
  v158 = v13;
  v18 = (char *)(v13 + v12);
  if ( (*(unsigned int (__fastcall **)(char *))(v8 + 168))(v18) != 1 )
  {
    if ( (*(unsigned int (__fastcall **)(char *))(v8 + 168))(v18) != 3 )
      goto LABEL_143;
    v19 = KfRaiseIrql(2u);
    v122 = v19;
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v169);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v169);
    }
    p_Parent = v2 + 84;
    p_OrderedPointer = 0LL;
    if ( v2[85] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent == p_Parent )
      {
LABEL_122:
        Parent = 0LL;
        v80 = TableInsertAsLeft;
      }
      else
      {
        v79 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, v18, v79) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
            goto LABEL_122;
        }
        v80 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
      }
      v19 = v122;
      v157 = p_Parent;
      v145 = v80;
    }
    else
    {
      v117 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*p_Parent, v18 - 120, &v157, &v145);
      if ( !v117 )
        goto LABEL_23;
      Parent = (PRTL_AVL_TABLE)(v117 - 32);
    }
    if ( Parent )
    {
      p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
      v81 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v81
                                        + (unsigned int)(*(_DWORD *)(v81 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v81 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v81 + 24), 2uLL);
    }
LABEL_128:
    LOBYTE(v14) = v174;
    goto LABEL_23;
  }
  v19 = KfRaiseIrql(2u);
  v120 = v19;
  _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v168);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v168);
  }
  v20 = v2 + 75;
  p_OrderedPointer = 0LL;
  if ( v2[76] )
  {
    v14 = (PRTL_AVL_TABLE)*v20;
    if ( (_QWORD *)*v20 == v20 )
    {
LABEL_104:
      v14 = 0LL;
      v23 = TableInsertAsLeft;
    }
    else
    {
      v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
      while ( memcmp(&v14[1].WhichOrderedElement, v18, v22) )
      {
        v14 = (PRTL_AVL_TABLE)v14->BalancedRoot.Parent;
        if ( v14 == (PRTL_AVL_TABLE)v20 )
          goto LABEL_104;
      }
      v23 = TableFoundNode;
      v20 = &v14->BalancedRoot.Parent;
    }
    v19 = v120;
    NodeOrParent = v20;
    SearchResult = v23;
  }
  else
  {
    v116 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v20, v18 - 112, &NodeOrParent, &SearchResult);
    if ( !v116 )
      goto LABEL_23;
    v14 = (PRTL_AVL_TABLE)(v116 - 32);
  }
  if ( !v14 )
    goto LABEL_128;
  p_OrderedPointer = (__int64)&v14[-1].OrderedPointer;
  v24 = *(_QWORD *)&v14[-1].DeleteCount;
  LOBYTE(v14) = v174;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v24
                                    + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
  KeLowerIrql(v19);
  if ( !p_OrderedPointer )
  {
    v16 = Context;
LABEL_143:
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v16 + 72LL * *(unsigned __int16 *)(v16[5] + 4LL) + 548),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v16);
    goto LABEL_145;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    IppDereferenceNlClient(Context);
    goto LABEL_145;
  }
  *v132 = 1;
  v25 = 20;
  if ( (_BYTE)v14 != 6 )
    v25 = 8;
  v137 = v25;
  v143 = (unsigned int)a1;
  do
  {
    v26 = (struct _NET_BUFFER *)a2[1];
    v162 = a2 + 14;
    v27 = a2[14];
    v28 = (_WORD *)(v27 + v127);
    v163 = a2;
    v154 = (size_t)v26;
    v139 = v28;
    v29 = *(_BYTE *)(v126 + v27);
    v33 = (a2[27] & 0xFFFF00) == 0;
    Buf2 = (void *)(v27 + v158);
    v30 = *(_BYTE *)(v159 + v27);
    v121 = v30;
    if ( !v33 )
    {
      v31 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v31 )
      {
        v118 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v31 + 8);
        ++*(_QWORD *)(v31 + 8LL * (v118 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v31 + 16);
      }
      v28 = v139;
    }
    if ( !v148 )
      goto LABEL_72;
    if ( v130 != 23 )
    {
      if ( *(_DWORD *)v148 == *(_DWORD *)v28 )
        goto LABEL_37;
LABEL_72:
      v66 = *(_QWORD *)(*v2 + 40);
      v143 = 0LL;
      v146 = 0;
      v67 = (*(__int64 (__fastcall **)(_WORD *))(v66 + 160))(v28);
      if ( v67 == 14 )
      {
LABEL_73:
        v148 = v139;
        goto LABEL_37;
      }
      if ( *(_WORD *)(v66 + 28) == 23 )
      {
        if ( !*v139 && !v139[1] && !v139[2] && !v139[3] && !v139[4] && !v139[5] && !v139[6] && v139[7] == 256 )
          goto LABEL_73;
      }
      else if ( *(_BYTE *)v139 == 127 )
      {
        goto LABEL_73;
      }
      if ( v67 <= 1 )
      {
        v69 = v2 + 1;
      }
      else if ( v67 >= 14 )
      {
        v69 = (_DWORD *)*v2;
      }
      else
      {
        v69 = (_DWORD *)v2 + v67 + 192;
      }
      v143 = (*v69 ^ (unsigned int)v143) & 0xFFFFFFF ^ (unsigned int)v143;
      v146 = v143;
      goto LABEL_73;
    }
    if ( *((_QWORD *)v148 + 1) != *((_QWORD *)v28 + 1) || *(_QWORD *)v148 != *(_QWORD *)v28 )
      goto LABEL_72;
LABEL_37:
    v32 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( v130 == 23 )
    {
      if ( v32[1] != *((_QWORD *)Buf2 + 1) )
      {
LABEL_148:
        v34 = 0;
        goto LABEL_149;
      }
      v33 = *v32 == *(_QWORD *)Buf2;
    }
    else
    {
      v33 = *(_DWORD *)v32 == *(_DWORD *)Buf2;
    }
    if ( !v33 )
      goto LABEL_148;
    v34 = 1;
    if ( v30 == v174 )
    {
      v35 = v128;
      if ( v128 != 32 )
        goto LABEL_42;
      goto LABEL_150;
    }
LABEL_149:
    v35 = v128;
LABEL_150:
    v148 = 0LL;
    *(_QWORD *)&v132[152 * v35 - 144] = 0LL;
    v140 = v132 + 8;
    v85 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v86 = *v85;
    if ( *v85 )
    {
      if ( v86 == 1 )
      {
        ++v85[32];
      }
      else if ( v86 == 2 )
      {
        ++v85[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v85 + 2)) )
      {
        *((_QWORD *)v85 + 1) = MEMORY[0xFFFFF78000000008];
        *v85 = 2;
        memset(v85 + 4, 0, 0x60uLL);
      }
      else
      {
        *v85 = 1;
        memset(v85 + 8, 0, 0x60uLL);
        v85[32] = 1;
      }
      v85[28] = 1;
    }
    v150 = 0LL;
    v87 = *(_QWORD *)(v151 + 56);
    v164 = *(_QWORD *)(v87 + 32);
    v166 = v140;
    v165 = v152;
    v149 = &v150;
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v87 + 40) + 24LL))(&v164, v128);
    v88 = v140;
    v89 = v149;
    v90 = v138;
    v152 = v165;
    do
    {
      v91 = v88[1];
      v92 = v88;
      v88 = (_QWORD *)*v88;
      v140 = v88;
      if ( !v91 )
        continue;
      v100 = *(_DWORD *)(v91 + 140);
      if ( v100 == -1073700844 )
      {
        *(_DWORD *)(v91 + 140) = 0;
      }
      else
      {
        if ( v100 != 1073741862
          && v100 != -1073741249
          && v100 != -1073741250
          && v100 != -1073741790
          && v100 != -1071513340 )
        {
          *v89 = v91;
          v89 = (__int64 *)v91;
          *(_DWORD *)(v91 + 140) = 0;
          continue;
        }
        *(_QWORD *)(v91 + 112) = 255LL;
      }
      v101 = *(struct _NET_BUFFER **)(v91 + 8);
      v92 = (_QWORD *)*((unsigned int *)v92 + 12);
      CurrentMdlOffset = v101->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v92 )
      {
        NdisRetreatNetBufferDataStart(v101, (ULONG)v92, 0, NetioAllocateMdl);
        v88 = v140;
      }
      else
      {
        v101->DataOffset -= (unsigned int)v92;
        v101->DataLength += (unsigned int)v92;
        v101->CurrentMdlOffset = CurrentMdlOffset - (_DWORD)v92;
      }
      if ( v90 )
        *v90 = v91;
      else
        v129 = (_QWORD *)v91;
      v90 = (_QWORD *)v91;
    }
    while ( v88 );
    v138 = v90;
    v26 = (struct _NET_BUFFER *)v154;
    v149 = v89;
    v2 = v160;
    if ( v150 )
    {
      LOBYTE(v92) = 1;
      *v149 = 0LL;
      NetioDereferenceNetBufferListChain(v150, v92);
    }
    v93 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v93 == 1 )
    {
      v33 = v93[32]-- == 1;
      if ( v33 )
        goto LABEL_161;
    }
    else if ( *v93 == 2 )
    {
      v33 = v93[28]-- == 1;
      if ( v33 )
LABEL_161:
        *v93 = 0;
    }
    v94 = v155;
    v95 = v141;
    v4 = a1;
    **(_QWORD **)(v155 + *(_QWORD *)(a1 + 96)) += v128;
    *(_QWORD *)(*(_QWORD *)(v94 + *(_QWORD *)(a1 + 96)) + 8LL) += v131;
    v96 = 192LL * v125;
    *(_QWORD *)(v96 + *(_QWORD *)(v95 + 20320)) += v128;
    *(_QWORD *)(v96 + *(_QWORD *)(v95 + 20320) + 24) += v128;
    *(_QWORD *)(v96 + *(_QWORD *)(v95 + 20320) + 8) += v131;
    if ( v129 )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*Context + 72LL * *(unsigned __int16 *)(Context[5] + 4LL) + 548),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(Context);
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        v97 = *(_QWORD *)(p_OrderedPointer + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v97 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v97 + 384), &v172);
        while ( *(_DWORD *)(v97 + 392) )
          ;
        v98 = *(_QWORD *)(p_OrderedPointer + 32);
        v99 = *(_DWORD **)(p_OrderedPointer + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v98
                                          + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
          {
            IppDeleteAdaptiveTableEntry(v99 + 168);
            IppLeaveGroupAtFl(p_OrderedPointer);
          }
          IppAddressTrace(
            4,
            (unsigned int)"Removing multicast group",
            *(_QWORD *)(*(_QWORD *)v99 + 40LL),
            **(_QWORD **)(p_OrderedPointer + 16),
            v99[2]);
          IppCleanupLocalAddress(p_OrderedPointer);
        }
        KeReleaseInStackQueuedSpinLock(&v172);
        if ( *(int *)(v97 + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v97 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*(PIO_WORKITEM *)(v97 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v97);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32)) )
      {
        IppCleanupLocalAddress(p_OrderedPointer);
      }
      *v132 = 0;
      goto LABEL_174;
    }
    if ( !v175 )
    {
      v134 += v128;
      if ( v134 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          *v132 = 0;
          KeLowerIrql(v124);
          v134 = 0;
          v124 = KfRaiseIrql(2u);
          v125 = KeGetCurrentProcessorNumberEx(&ProcNumber);
          v155 = 8LL * v125;
          v115 = *(_BYTE **)((char *)qword_1C0207430 + v155);
          v132 = v115;
          if ( *v115 )
          {
LABEL_174:
            v3 = v129;
            v60 = v125;
            goto LABEL_89;
          }
          *v115 = 1;
        }
      }
    }
    v131 = 0;
    if ( v121 != v174 )
    {
      v103 = 20;
      v174 = v121;
      if ( v121 != 6 )
        v103 = 8;
      v137 = v103;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*Context + 72LL * *(unsigned __int16 *)(Context[5] + 4LL) + 548),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(Context);
      v104 = v141;
      v105 = v141 + 496 + 72LL * v121;
      Context = *(_QWORD **)(v105 + 56);
      v151 = v105;
      while ( 1 )
      {
        v106 = *(_DWORD *)(v105 + 52);
        if ( (v106 & 1) != 0 )
          break;
        if ( v106 == _InterlockedCompareExchange((volatile signed __int32 *)(v105 + 52), v106 + 2, v106) )
          goto LABEL_192;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
LABEL_226:
      *v132 = 0;
LABEL_145:
      v4 = a1;
      v3 = 0LL;
      v60 = v125;
      goto LABEL_89;
    }
    v104 = v141;
LABEL_192:
    if ( !v34 )
    {
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(p_OrderedPointer);
      }
      else
      {
        v107 = *(_QWORD *)(p_OrderedPointer + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v107
                                          + (unsigned int)(*(_DWORD *)(v107 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v107 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v107 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(p_OrderedPointer);
        }
      }
      v108 = (char *)Buf2;
      if ( (*(unsigned int (__fastcall **)(void *))(v104 + 168))(Buf2) == 1 )
      {
        p_OrderedPointer = IppFindAddressInAddressSet(v2, v108, 1LL);
        goto LABEL_211;
      }
      if ( (*(unsigned int (__fastcall **)(char *))(v104 + 168))(v108) == 3 )
      {
        v123 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v170);
          _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
        }
        v109 = v2 + 84;
        p_OrderedPointer = 0LL;
        v110 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
        if ( v2[85] )
        {
          v111 = (PRTL_AVL_TABLE)*v109;
          if ( (_QWORD *)*v109 == v109 )
          {
LABEL_204:
            v111 = 0LL;
            v113 = TableInsertAsLeft;
          }
          else
          {
            v112 = v110;
            v154 = v110;
            while ( memcmp(&v111[1].DepthOfTree, Buf2, v112) )
            {
              v111 = (PRTL_AVL_TABLE)v111->BalancedRoot.Parent;
              v112 = v154;
              if ( v111 == (PRTL_AVL_TABLE)v109 )
                goto LABEL_204;
            }
            v113 = TableFoundNode;
            v109 = &v111->BalancedRoot.Parent;
          }
          v161 = v109;
          v147 = v113;
LABEL_207:
          if ( v111 )
          {
            p_OrderedPointer = (__int64)&v111[-1].OrderedPointer;
            v114 = *(_QWORD *)&v111[-1].DeleteCount;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v114
                                              + (unsigned int)(*(_DWORD *)(v114 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v114 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v114 + 24), 2uLL);
          }
        }
        else
        {
          v119 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v109, v108 - 120, &v161, &v147);
          if ( v119 )
          {
            v111 = (PRTL_AVL_TABLE)(v119 - 32);
            goto LABEL_207;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
        KeLowerIrql(v123);
LABEL_211:
        if ( p_OrderedPointer )
        {
          if ( *(__int64 **)(p_OrderedPointer + 8) == v2 )
            goto LABEL_213;
          IppDereferenceLocalAddress(p_OrderedPointer);
        }
      }
      IppDereferenceNlClient(Context);
      goto LABEL_226;
    }
LABEL_213:
    v35 = 0;
LABEL_42:
    DataLength = v26->DataLength;
    v37 = v136;
    v131 = DataLength + v131 - 14;
    v38 = v136 + v137;
    v39 = v136 + v137 + 14;
    if ( v136 + v137 != -14 )
    {
      v40 = v39 + v26->CurrentMdlOffset;
      if ( v40 >= *(_DWORD *)(v26->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v26, v39, 0, 0LL);
      }
      else
      {
        v26->DataOffset += v39;
        v26->CurrentMdlOffset = v40;
        v26->DataLength = DataLength - v39;
      }
      v37 = v136;
    }
    v41 = v35;
    v42 = 152LL * v35;
    v43 = v35 + 1;
    v128 = v43;
    *(_QWORD *)&v132[v42 + 8] = &v132[v42 + 160];
    v44 = v132[v42 + 24] & 0xFE;
    *(_QWORD *)&v132[v42 + 16] = a2;
    v132[v42 + 25] = 0;
    v132[v42 + 24] = v44 | 8;
    *(_DWORD *)&v132[v42 + 28] = v143;
    *(_QWORD *)&v132[v42 + 32] = v139;
    *(_QWORD *)&v132[v42 + 40] = p_OrderedPointer;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v45 = *(_DWORD *)(p_OrderedPointer + 160);
    else
      v45 = 0;
    *(_DWORD *)&v132[v42 + 48] = v45;
    v46 = v29 & 0x1F;
    *(_DWORD *)&v132[v42 + 52] = v174;
    *(_DWORD *)&v132[v42 + 56] = v38;
    *(_QWORD *)&v132[v42 + 64] = v2;
    *(_DWORD *)&v132[v42 + 72] = *(_DWORD *)(a1 + 24);
    v47 = v37;
    v48 = v162;
    *(_QWORD *)&v132[v42 + 80] = *v162 + v47;
    *(_QWORD *)&v132[v42 + 88] = 0LL;
    v49 = v163;
    a2 = (_QWORD *)*a2;
    *v48 = 0LL;
    *v49 = 0LL;
    *((_DWORD *)v49 + 35) = 261;
    if ( v46 < *((_BYTE *)v2 + 459) && v46 )
      *((_BYTE *)v2 + 459) = v46;
  }
  while ( a2 );
  v50 = v132 + 8;
  *(_QWORD *)&v132[152 * v41 + 8] = 0LL;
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
  v53 = &v153;
  v153 = 0LL;
  v54 = *(_QWORD *)(v151 + 56);
  v167[0] = *(_QWORD *)(v54 + 32);
  v167[1] = v152;
  v167[2] = v132 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v54 + 40) + 24LL))(v167, v43);
  v56 = v138;
  while ( 2 )
  {
    v57 = v50[1];
    v58 = v50;
    v50 = (_QWORD *)*v50;
    if ( v57 )
    {
      v68 = *(_DWORD *)(v57 + 140);
      if ( v68 == -1073700844 )
      {
        *(_DWORD *)(v57 + 140) = 0;
      }
      else
      {
        if ( v68 != -1073741249 && v68 != 1073741862 && v68 != -1073741250 && v68 != -1073741790 && v68 != -1071513340 )
        {
          *v53 = v57;
          v53 = (__int64 *)v57;
          *(_DWORD *)(v57 + 140) = 0;
          goto LABEL_58;
        }
        *(_QWORD *)(v57 + 112) = 255LL;
      }
      v55 = *((unsigned int *)v58 + 12);
      v74 = *(struct _NET_BUFFER **)(v57 + 8);
      v75 = v74->CurrentMdlOffset;
      if ( v75 < (unsigned int)v55 )
      {
        NdisRetreatNetBufferDataStart(v74, v55, 0, NetioAllocateMdl);
      }
      else
      {
        v74->DataOffset -= v55;
        v74->DataLength += v55;
        v74->CurrentMdlOffset = v75 - v55;
      }
      if ( v56 )
        *v56 = v57;
      else
        v129 = (_QWORD *)v57;
      v56 = (_QWORD *)v57;
    }
LABEL_58:
    if ( v50 )
      continue;
    break;
  }
  v138 = v56;
  if ( v153 )
  {
    *v53 = 0LL;
    LOBYTE(v55) = 1;
    NetioDereferenceNetBufferListChain(v153, v55);
  }
  v59 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v59 == 1 )
  {
    v33 = v59[32]-- == 1;
    if ( v33 )
      goto LABEL_63;
  }
  else if ( *v59 == 2 )
  {
    v33 = v59[28]-- == 1;
    if ( v33 )
LABEL_63:
      *v59 = 0;
  }
  v60 = v125;
  v61 = v141;
  v62 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * v125);
  *v62 += v128;
  v4 = a1;
  v63 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v125);
  *(_QWORD *)(v63 + 8) += v131;
  v64 = 192LL * v125;
  *(_QWORD *)(v64 + *(_QWORD *)(v61 + 20320)) += v128;
  *(_QWORD *)(v64 + *(_QWORD *)(v61 + 20320) + 24) += v128;
  *(_QWORD *)(v64 + *(_QWORD *)(v61 + 20320) + 8) += v131;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v82 = *(_QWORD *)(p_OrderedPointer + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v82 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v82 + 384), &LockHandle);
    while ( *(_DWORD *)(v82 + 392) )
      ;
    v83 = *(_QWORD *)(p_OrderedPointer + 32);
    v84 = *(_DWORD **)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v83
                                      + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v83 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v83 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v84 + 168);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v84 + 40LL),
        **(_QWORD **)(p_OrderedPointer + 16),
        v84[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v82 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v82 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v82 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v82);
  }
  else
  {
    v65 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v65
                                      + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v65 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*Context + 72LL * *(unsigned __int16 *)(Context[5] + 4LL) + 548),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(Context);
  v3 = v129;
  *v132 = 0;
  if ( !v129 )
  {
    if ( !v175 )
      KeLowerIrql(v124);
    return;
  }
LABEL_89:
  v70 = 0;
  for ( i = a2; i; ++v70 )
  {
    v72 = (struct _NET_BUFFER *)i[1];
    i[14] = 0LL;
    v73 = v72->CurrentMdlOffset + 14;
    if ( v73 >= *(_DWORD *)(v72->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v72, 0xEu, 0, 0LL);
    }
    else
    {
      v72->DataOffset += 14;
      v72->DataLength -= 14;
      v72->CurrentMdlOffset = v73;
    }
    i = (_QWORD *)*i;
  }
  if ( v3 )
  {
    v76 = v3;
    do
    {
      v76 = (_QWORD *)*v76;
      ++v70;
    }
    while ( v76 );
    *v138 = a2;
    a2 = v3;
  }
  if ( TcpipGlobalCounters && v130 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 24 * v60 + 3) += v70;
  if ( !v175 )
    KeLowerIrql(v124);
  IppFlcReceivePacketsCore(v4, a2, v175, 0);
}
