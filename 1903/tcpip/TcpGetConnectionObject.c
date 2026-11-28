/*
 * XREFs of TcpGetConnectionObject @ 0x1C003886C
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0038830 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0038850 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C0134A60 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0134A80 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0134AA0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0134AC0 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0134AE0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0134B00 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0134B20 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0134B40 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpGetTcbConnectionObject @ 0x1C00394A0 (TcpGetTcbConnectionObject.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0040D0C (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C009102C (InetFindAndReferenceLocalAddressAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 *     INET_ADDR_EQUAL @ 0x1C00C940C (INET_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C0135018 (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // eax
  __int16 v3; // r14
  const SOCKADDR_IN6 *v5; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v7; // si
  __int64 v8; // r15
  __int64 v9; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r11
  int *v15; // r10
  __int16 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rbx
  USHORT v19; // ax
  char v20; // al
  char v21; // r13
  __int64 v22; // rsi
  ULONG sin6_scope_id; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rax
  const SOCKADDR_IN6 *v28; // rbx
  ADDRESS_FAMILY v29; // ax
  __int64 v30; // r13
  __int64 v31; // r14
  _QWORD *v32; // r14
  KIRQL v33; // al
  USHORT sin6_port; // cx
  int v35; // ebx
  __int64 v36; // r8
  int v37; // ebx
  int v38; // eax
  __int64 v39; // r9
  int v40; // ebx
  int v41; // eax
  PRTL_DYNAMIC_HASH_TABLE *v42; // r14
  PRTL_DYNAMIC_HASH_TABLE v43; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v45; // rbx
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v47; // rdx
  __int64 v48; // r9
  _LIST_ENTRY *Flink; // rdx
  unsigned int TcbConnectionObject; // ebx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v55; // rax
  __int64 v56; // r8
  int v57; // ebx
  __int64 v58; // r8
  int v59; // ebx
  int v60; // eax
  __int64 v61; // r9
  int v62; // ebx
  int v63; // eax
  PRTL_DYNAMIC_HASH_TABLE *v64; // r14
  PRTL_DYNAMIC_HASH_TABLE v65; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v67; // rbx
  _LIST_ENTRY **v68; // r14
  int v69; // ebx
  __int64 v70; // r8
  int v71; // ebx
  int v72; // eax
  __int64 v73; // r9
  int v74; // ebx
  int v75; // eax
  ULONG_PTR v76; // rdi
  char *v77; // r14
  __int64 v78; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v79; // rdi
  __int64 v80; // rbx
  _QWORD *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // ecx
  ULONG v85; // eax
  ADDRESS_FAMILY v86; // r8
  char *p_sin6_addr; // r14
  __int64 v88; // r14
  __int64 v89; // rax
  __int64 v90; // rax
  __int16 v91; // r15
  __int16 v92; // bx
  __int16 v93; // r15
  __int16 v94; // bx
  __int16 v95; // r15
  __int16 v96; // bx
  void *v97; // rcx
  __int64 v98; // rax
  __int16 v99; // [rsp+30h] [rbp-D0h]
  USHORT v100; // [rsp+30h] [rbp-D0h]
  USHORT v101; // [rsp+30h] [rbp-D0h]
  USHORT v102; // [rsp+32h] [rbp-CEh]
  USHORT v103; // [rsp+32h] [rbp-CEh]
  USHORT v104; // [rsp+32h] [rbp-CEh]
  _QWORD *v105; // [rsp+38h] [rbp-C8h]
  USHORT v106; // [rsp+40h] [rbp-C0h]
  __int16 v107; // [rsp+40h] [rbp-C0h]
  __int16 v108; // [rsp+40h] [rbp-C0h]
  USHORT v109; // [rsp+48h] [rbp-B8h] BYREF
  USHORT v110; // [rsp+50h] [rbp-B0h] BYREF
  USHORT v111; // [rsp+58h] [rbp-A8h] BYREF
  USHORT v112; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v113; // [rsp+68h] [rbp-98h]
  PRTL_DYNAMIC_HASH_TABLE *v114; // [rsp+70h] [rbp-90h]
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  int v116; // [rsp+80h] [rbp-80h] BYREF
  __int64 v117; // [rsp+88h] [rbp-78h]
  ULONG_PTR v118; // [rsp+90h] [rbp-70h]
  __int64 v119; // [rsp+98h] [rbp-68h] BYREF
  int *v120; // [rsp+A0h] [rbp-60h]
  int v121; // [rsp+A8h] [rbp-58h]
  int v122; // [rsp+ACh] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE v123; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v127; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+128h] [rbp+28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v129; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v130[3]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v131[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v132[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v133[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v134[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v135; // [rsp+1C8h] [rbp+C8h]
  ULONG v136; // [rsp+1D8h] [rbp+D8h]
  int v137; // [rsp+1DCh] [rbp+DCh]
  char *v138; // [rsp+1E0h] [rbp+E0h]
  __int64 v139; // [rsp+1E8h] [rbp+E8h] BYREF
  __int128 v140; // [rsp+1F0h] [rbp+F0h]
  __int64 v141; // [rsp+200h] [rbp+100h]
  __int128 v142; // [rsp+208h] [rbp+108h]
  __int64 v143; // [rsp+218h] [rbp+118h] BYREF
  __int128 v144; // [rsp+220h] [rbp+120h]
  __int64 v145; // [rsp+230h] [rbp+130h]
  __int128 v146; // [rsp+238h] [rbp+138h]
  KIRQL NewIrql; // [rsp+2A8h] [rbp+1A8h]
  USHORT v149; // [rsp+2B0h] [rbp+1B0h] BYREF
  USHORT v150; // [rsp+2B8h] [rbp+1B8h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v105 = 0LL;
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v5->sin6_family;
  if ( v5->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v7 = KfRaiseIrql(2u);
  memset(&v123, 0, sizeof(v123));
  _InterlockedIncrement(dword_1C020A7F8);
  if ( !KeTestSpinLock(&qword_1C020A7F0) )
  {
    _InterlockedDecrement(dword_1C020A7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &v123);
    _InterlockedIncrement(dword_1C020A7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v123);
  }
  v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v117 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C020A7F8);
  KeLowerIrql(v7);
  if ( !v8 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = *(_QWORD *)(v8 + 40);
  v121 = ThreadObjectCompartmentId;
  v12 = *(_QWORD *)(v8 + 48);
  v119 = v11;
  v120 = 0LL;
  v122 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64 *))(v12 + 224))(&v119);
  v14 = 0LL;
  if ( v13 < 0 || (v15 = v120) == 0LL )
  {
    TcbConnectionObject = -1073741564;
    goto LABEL_217;
  }
  v16 = *(_WORD *)(v8 + 24);
  v17 = v5->sin6_family;
  if ( v16 != (_WORD)v17 && (_WORD)v17 )
    goto LABEL_145;
  v18 = 20LL;
  if ( v16 == 23 )
  {
    v19 = v5->sin6_addr.u.Word[0];
    if ( !v19
      && !v5->sin6_addr.u.Word[1]
      && !v5->sin6_addr.u.Word[2]
      && !v5->sin6_addr.u.Word[3]
      && !v5->sin6_addr.u.Word[4]
      && v5->sin6_addr.u.Word[5] == 0xFFFF )
    {
      v21 = 1;
      v3 = 2;
      v82 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
      v17 = v5->sin6_family;
      v15 = v120;
      v22 = v82;
      v83 = 20LL;
      if ( (_WORD)v17 != 23 )
        v83 = 16LL;
      v14 = 0LL;
      v20 = *(_DWORD *)((char *)&v5->sin6_family + v83) == 0;
      goto LABEL_29;
    }
    if ( v5->sin6_scope_id
      || v19
      || v5->sin6_addr.u.Word[1]
      || v5->sin6_addr.u.Word[2]
      || v5->sin6_addr.u.Word[3]
      || v5->sin6_addr.u.Word[4]
      || v5->sin6_addr.u.Word[5]
      || v5->sin6_addr.u.Word[6]
      || v5->sin6_addr.u.Word[7] )
    {
      v20 = 0;
      v3 = 23;
    }
    else
    {
      v20 = 1;
    }
  }
  else
  {
    if ( (_WORD)v17 == 23 )
      v20 = IN6ADDR_ISUNSPECIFIED(v5);
    else
      v20 = v5->sin6_flowinfo == 0;
    v3 = v16;
  }
  v21 = v14;
  v22 = v8;
LABEL_29:
  if ( !v22 )
  {
LABEL_145:
    v81 = v133;
    v133[0] = *(_QWORD *)(v8 + 40);
    v133[1] = v120;
    v133[2] = v14;
LABEL_146:
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 232LL))(v81);
    TcbConnectionObject = -1073741305;
LABEL_217:
    InetDereferenceAf(v8);
    return TcbConnectionObject;
  }
  if ( !v20 )
  {
    if ( v22 == v8 )
    {
      if ( (_WORD)v17 == 23 )
        sin6_scope_id = v5->sin6_scope_id;
      else
        sin6_scope_id = v14;
      v134[0] = *(_QWORD *)(v22 + 40);
      v24 = 8LL;
      v136 = sin6_scope_id;
      if ( (_WORD)v17 != 23 )
        v24 = 4LL;
      v25 = *(_QWORD *)(v22 + 48);
      v138 = (char *)v5 + v24;
      v135 = 0LL;
      v137 = v14;
      v134[1] = v15;
      v26 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v25 + 152))(v134, 23LL, v17, 4LL);
      v14 = 0LL;
      if ( v26 < 0 )
      {
LABEL_157:
        if ( v22 != v8 )
        {
          InetDereferenceAf(v22);
          v14 = 0LL;
        }
        goto LABEL_145;
      }
      v27 = *((_QWORD *)&v135 + 1);
    }
    else
    {
      v84 = *v15;
      if ( (_WORD)v17 != 23 )
        v18 = 16LL;
      v116 = *(_DWORD *)((char *)&v5->sin6_family + v18);
      if ( (_WORD)v17 == 23 )
        v85 = v5->sin6_scope_id;
      else
        v85 = v14;
      v27 = InetFindAndReferenceLocalAddressAf(v22, 0, v84, (unsigned int)&v116, v85);
      v14 = 0LL;
    }
    v113 = v27;
    if ( v27 )
    {
      v28 = v5 + 1;
      if ( !v3 || v21 )
      {
        v86 = v28->sin6_family;
        p_sin6_addr = (char *)&v5[1].sin6_addr;
        if ( v28->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr) )
        {
          if ( v21 )
          {
            v30 = v22;
          }
          else
          {
            v30 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
            if ( v28->sin6_family != 23 )
              p_sin6_addr = (char *)&v5[1].sin6_flowinfo;
          }
          v32 = p_sin6_addr + 12;
        }
        else
        {
          if ( v21 || *(_WORD *)(v22 + 24) != v86 )
          {
            v32 = 0LL;
            v30 = v14;
            goto LABEL_50;
          }
          v88 = 36LL;
          v30 = v22;
          if ( v86 != 23 )
            v88 = 32LL;
          v32 = (_QWORD *)((char *)&v5->sin6_family + v88);
        }
      }
      else
      {
        v29 = v28->sin6_family;
        if ( v3 == v28->sin6_family
          && (v3 != 23
           || v29 != 23
           || v5[1].sin6_addr.u.Word[0]
           || v5[1].sin6_addr.u.Word[1]
           || v5[1].sin6_addr.u.Word[2]
           || v5[1].sin6_addr.u.Word[3]
           || v5[1].sin6_addr.u.Word[4]
           || v5[1].sin6_addr.u.Word[5] != 0xFFFF) )
        {
          v30 = v22;
        }
        else
        {
          v30 = 0LL;
        }
        v31 = 8LL;
        if ( v29 != 23 )
          v31 = 4LL;
        v32 = (_QWORD *)((char *)&v28->sin6_family + v31);
      }
      v105 = v32;
LABEL_50:
      if ( v30 )
      {
        v33 = KfRaiseIrql(2u);
        sin6_port = v5[1].sin6_port;
        NewIrql = v33;
        v106 = v5->sin6_port;
        v150 = v106;
        v102 = sin6_port;
        memset(&Context, 0, sizeof(Context));
        v149 = sin6_port;
        if ( *(_QWORD *)(v113 + 48) )
          v35 = *(_DWORD *)(v113 + 48);
        else
          v35 = RtlComputeToeplitzHash(
                  &TcpToeplitzHashContext,
                  **(_QWORD **)(v113 + 16),
                  *(unsigned __int16 *)(v30 + 72),
                  *(unsigned __int16 *)(v30 + 72));
        v36 = *(unsigned __int16 *)(v30 + 72);
        if ( *(_WORD *)(v30 + 24) == 23 )
        {
          v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v36, 0LL) ^ v35;
          v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v149, 2LL, 32LL);
          v39 = 34LL;
        }
        else
        {
          v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v36, 0LL) ^ v35;
          v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v149, 2LL, 8LL);
          v39 = 10LL;
        }
        v40 = v38 ^ v37;
        v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v150, 2LL, v39);
        v99 = PartitionMask;
        Signature = v41 ^ (unsigned int)v40 | 0x80000000LL;
        v118 = (unsigned __int16)(v41 ^ v40);
        v42 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v118 & (unsigned __int16)PartitionMask));
        v114 = v42;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v43 = *v42;
        _InterlockedIncrement((volatile signed __int32 *)&(*v42)->TableSize);
        if ( !KeTestSpinLock((PKSPIN_LOCK)&v43->Flags) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v43->TableSize);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v43->Flags, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)&v43->TableSize);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( v99 != PartitionMask )
        {
          v91 = v118;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v42)->TableSize);
            v92 = PartitionMask;
            v42 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v91 & PartitionMask));
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v42)->Flags);
          }
          while ( v92 != PartitionMask );
          v8 = v117;
          v114 = v42;
        }
        NextEntryHashTable = RtlLookupEntryHashTable(v42[1], Signature, &Context);
        if ( NextEntryHashTable )
        {
          v45 = v105;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( WORD1(NextEntryHashTable[3].Linkage.Flink) == v102
              && *((_WORD *)p_Blink + 56) == v106
              && p_Blink[2] == (_LIST_ENTRY *)v30 )
            {
              v47 = p_Blink[3];
              v48 = v113;
              if ( v47->Flink[1].Flink == *(_LIST_ENTRY **)(v113 + 16) )
              {
                Flink = v47[1].Flink;
                if ( *(_WORD *)(v30 + 24) == 23 )
                {
                  if ( Flink->Blink == (_LIST_ENTRY *)v105[1] && Flink->Flink == (_LIST_ENTRY *)*v105 )
                  {
LABEL_67:
                    _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
                    goto LABEL_68;
                  }
                  v45 = v105;
                }
                else if ( LODWORD(Flink->Flink) == *v45 )
                {
                  goto LABEL_67;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v114[1], &Context);
          }
          while ( NextEntryHashTable );
        }
        v48 = v113;
        p_Blink = 0LL;
LABEL_68:
        _InterlockedDecrement((volatile signed __int32 *)&(*v114)->TableSize);
        if ( p_Blink )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
            TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
          else
            TcbConnectionObject = -1073741275;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( !*((_DWORD *)p_Blink + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(p_Blink);
        }
        else
        {
          v103 = v5[1].sin6_port;
          v100 = v5->sin6_port;
          memset(&v127, 0, sizeof(v127));
          v110 = v100;
          v109 = v103;
          if ( *(_QWORD *)(v48 + 48) )
            v57 = *(_DWORD *)(v48 + 48);
          else
            v57 = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(v48 + 16),
                    *(unsigned __int16 *)(v30 + 72),
                    *(unsigned __int16 *)(v30 + 72));
          v58 = *(unsigned __int16 *)(v30 + 72);
          if ( *(_WORD *)(v30 + 24) == 23 )
          {
            v59 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v58, 0LL) ^ v57;
            v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v109, 2LL, 32LL);
            v61 = 34LL;
          }
          else
          {
            v59 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v58, 0LL) ^ v57;
            v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v109, 2LL, 8LL);
            v61 = 10LL;
          }
          v62 = v60 ^ v59;
          v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v110, 2LL, v61);
          v107 = PartitionMask;
          v118 = v63 ^ (unsigned int)v62 | 0x80000000LL;
          Signature = (unsigned __int16)(v63 ^ v62);
          v64 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (Signature & (unsigned __int16)PartitionMask));
          v114 = v64;
          memset(&v126, 0, sizeof(v126));
          v65 = *v64;
          _InterlockedIncrement((volatile signed __int32 *)&(*v64)->TableSize);
          if ( !KeTestSpinLock((PKSPIN_LOCK)&v65->Flags) )
          {
            _InterlockedDecrement((volatile signed __int32 *)&v65->TableSize);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v65->Flags, &v126);
            _InterlockedIncrement((volatile signed __int32 *)&v65->TableSize);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
          }
          if ( v107 != PartitionMask )
          {
            v93 = Signature;
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)&(*v64)->TableSize);
              v94 = PartitionMask;
              v64 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v93 & PartitionMask));
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v64)->Flags);
            }
            while ( v94 != PartitionMask );
            v8 = v117;
            v114 = v64;
          }
          for ( i = RtlLookupEntryHashTable(v64[1] + 3, v118, &v127); ; i = RtlGetNextEntryHashTable(v114[1] + 3, &v127) )
          {
            if ( !i )
            {
              v67 = v113;
              _InterlockedDecrement((volatile signed __int32 *)&(*v64)->TableSize);
              v68 = 0LL;
              goto LABEL_114;
            }
            v68 = &i[-1].Linkage.Blink;
            if ( HIWORD(i[4].Linkage.Blink) == v103 && *((_WORD *)v68 + 62) == v100 && v68[9] == (_LIST_ENTRY *)v30 )
            {
              v67 = v113;
              if ( v68[10] == (_LIST_ENTRY *)v113 )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v30 + 24), v68 + 13, v105) )
                  break;
              }
            }
            v64 = v114;
          }
          _InterlockedIncrement((volatile signed __int32 *)v68 + 2);
          _InterlockedDecrement((volatile signed __int32 *)&(*v114)->TableSize);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v68);
LABEL_114:
          if ( v68 )
          {
            if ( (*((_BYTE *)v68 + 130) & 1) != 0 )
              TcbConnectionObject = TcpGetSynTcbConnectionObject(v68, a1, a2 + 40);
            else
              TcbConnectionObject = -1073741275;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v68);
            TcpDereferenceSynTcb(v68);
          }
          else
          {
            v104 = v5[1].sin6_port;
            v101 = v5->sin6_port;
            memset(&v129, 0, sizeof(v129));
            v112 = v101;
            v111 = v104;
            if ( *(_QWORD *)(v67 + 48) )
              v69 = *(_DWORD *)(v67 + 48);
            else
              v69 = RtlComputeToeplitzHash(
                      &TcpToeplitzHashContext,
                      **(_QWORD **)(v67 + 16),
                      *(unsigned __int16 *)(v30 + 72),
                      *(unsigned __int16 *)(v30 + 72));
            v70 = *(unsigned __int16 *)(v30 + 72);
            if ( *(_WORD *)(v30 + 24) == 23 )
            {
              v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v70, 0LL) ^ v69;
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111, 2LL, 32LL);
              v73 = 34LL;
            }
            else
            {
              v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v70, 0LL) ^ v69;
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111, 2LL, 8LL);
              v73 = 10LL;
            }
            v74 = v72 ^ v71;
            v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v112, 2LL, v73);
            v76 = v75 ^ (unsigned int)v74 | 0x80000000LL;
            v108 = PartitionMask;
            Signature = (unsigned __int16)(v75 ^ v74);
            v77 = (char *)PartitionTable + 192 * (Signature & (unsigned __int16)PartitionMask);
            memset(&v128, 0, sizeof(v128));
            v78 = *(_QWORD *)v77;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v77 + 8LL));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v78) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v78 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v78, &v128);
              _InterlockedIncrement((volatile signed __int32 *)(v78 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v128);
            }
            if ( v108 != PartitionMask )
            {
              v95 = Signature;
              do
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v77 + 8LL));
                v96 = PartitionMask;
                v77 = (char *)PartitionTable + 192 * (unsigned __int16)(v95 & PartitionMask);
                RtlAcquireReadLockAtDpcLevel(*(PKSPIN_LOCK *)v77);
              }
              while ( v96 != PartitionMask );
              v8 = v117;
            }
            v79 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v77 + 1) + 40LL), v76, &v129);
            if ( v79 )
            {
              v80 = v113;
              while ( WORD2(v79[3].Linkage.Flink) != v104
                   || WORD1(v79[3].Linkage.Flink) != v101
                   || v79[2].Linkage.Flink != (_LIST_ENTRY *)v30
                   || v79[3].Linkage.Blink[1].Flink != *(_LIST_ENTRY **)(v80 + 16)
                   || !(unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v30 + 24), &v79[3].Signature, v105) )
              {
                v79 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v77 + 1) + 40LL), &v129);
                if ( !v79 )
                  goto LABEL_123;
              }
              _InterlockedIncrement((volatile signed __int32 *)&v79[2].Signature);
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v77 + 8LL));
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
            }
            else
            {
LABEL_123:
              v79 = 0LL;
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v77 + 8LL));
            }
            if ( v79 )
            {
              if ( BYTE5(v79[2].Signature) )
              {
                if ( a1 - 3 <= 1 )
                {
                  if ( *(_DWORD *)(a2 + 80) >= 0x20u )
                  {
                    v97 = *(void **)(a2 + 72);
                    *(_DWORD *)(a2 + 80) = 32;
                    memset(v97, 0, 0x20uLL);
                  }
                  if ( *(_DWORD *)(a2 + 64) >= 0x10u )
                  {
                    *(_DWORD *)(a2 + 64) = 16;
                    v98 = *(_QWORD *)(a2 + 56);
                    *(_DWORD *)v98 = 11;
                    *(_BYTE *)(v98 + 4) = 1;
                    *(_DWORD *)(v98 + 8) = 0;
                    *(_DWORD *)(v98 + 12) = 6;
                  }
                  TcbConnectionObject = 0;
                }
                else
                {
                  *(_DWORD *)(a2 + 64) = 0;
                  TcbConnectionObject = -1073741637;
                  *(_DWORD *)(a2 + 80) = 0;
                  *(_DWORD *)(a2 + 48) = 0;
                }
              }
              else
              {
                TcbConnectionObject = -1073741275;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v79);
            }
            else
            {
              *(_DWORD *)(a2 + 80) = 0;
              TcbConnectionObject = -1073741275;
              *(_DWORD *)(a2 + 64) = 0;
            }
          }
        }
        KeLowerIrql(NewIrql);
        v143 = *(_QWORD *)(v22 + 40);
        v145 = v113;
        v51 = *(_QWORD *)(v22 + 48);
        v144 = 0LL;
        v146 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v51 + 160))(&v143);
        if ( v30 != v22 )
          InetDereferenceAf(v30);
        if ( v22 != v8 )
          InetDereferenceAf(v22);
        v52 = *(_QWORD *)(v8 + 40);
        v131[2] = 0LL;
        v131[0] = v52;
        v131[1] = v120;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 232LL))(v131);
        v53 = *(_QWORD *)(v8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v53
                                          + (unsigned int)(*(_DWORD *)(v53 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v53 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v53 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v8);
        }
        return TcbConnectionObject;
      }
      v139 = *(_QWORD *)(v22 + 40);
      v89 = *(_QWORD *)(v22 + 48);
      v140 = 0LL;
      v141 = v113;
      v142 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v89 + 160))(&v139);
      if ( v22 != v8 )
        InetDereferenceAf(v22);
      v90 = *(_QWORD *)(v8 + 40);
      v81 = v130;
      v130[2] = 0LL;
      v130[0] = v90;
      v130[1] = v120;
      goto LABEL_146;
    }
    goto LABEL_157;
  }
  if ( v22 != v8 )
  {
    InetDereferenceAf(v22);
    v14 = 0LL;
  }
  v132[0] = *(_QWORD *)(v8 + 40);
  v132[1] = v120;
  v55 = *(_QWORD *)(v8 + 48);
  v132[2] = v14;
  (*(void (__fastcall **)(_QWORD *))(v55 + 232))(v132);
  v56 = *(_QWORD *)(v8 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v56
                                    + (unsigned int)(*(_DWORD *)(v56 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v56 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v56 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v8);
  }
  return 3221225991LL;
}
