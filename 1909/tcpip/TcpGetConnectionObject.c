/*
 * XREFs of TcpGetConnectionObject @ 0x1C005D56C
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C005D530 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C005D550 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C01343D0 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C01343F0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0134410 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0134430 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0134450 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0134470 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0134490 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C01344B0 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E1A0 (TcpGetTcbConnectionObject.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0065E14 (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C00926FC (InetFindAndReferenceLocalAddressAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A144C (TcpDereferenceTimeWaitTcb.c)
 *     INET_ADDR_EQUAL @ 0x1C00CBD5C (INET_ADDR_EQUAL.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C0134988 (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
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
  __int64 v10; // rdx
  int ThreadObjectCompartmentId; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r11
  int *v16; // r10
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rbx
  USHORT v20; // ax
  char v21; // al
  char v22; // r13
  __int64 v23; // rsi
  ULONG sin6_scope_id; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  const SOCKADDR_IN6 *v29; // rbx
  ADDRESS_FAMILY v30; // ax
  __int64 v31; // r13
  __int64 v32; // r14
  _QWORD *v33; // r14
  KIRQL v34; // al
  USHORT sin6_port; // cx
  int v36; // ebx
  __int64 v37; // r8
  int v38; // ebx
  int v39; // eax
  __int64 v40; // r9
  int v41; // ebx
  int v42; // eax
  PRTL_DYNAMIC_HASH_TABLE *v43; // r14
  PRTL_DYNAMIC_HASH_TABLE v44; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v46; // rbx
  __int64 p_Blink; // r14
  _QWORD *v48; // rdx
  __int64 v49; // r9
  _QWORD *v50; // rdx
  unsigned int TcbConnectionObject; // ebx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v56; // rax
  __int64 v57; // r8
  int v58; // ebx
  __int64 v59; // r8
  int v60; // ebx
  int v61; // eax
  __int64 v62; // r9
  int v63; // ebx
  int v64; // eax
  PRTL_DYNAMIC_HASH_TABLE *v65; // r14
  PRTL_DYNAMIC_HASH_TABLE v66; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v68; // rbx
  _LIST_ENTRY **v69; // r14
  int v70; // ebx
  __int64 v71; // r8
  int v72; // ebx
  int v73; // eax
  __int64 v74; // r9
  int v75; // ebx
  int v76; // eax
  ULONG_PTR v77; // rdi
  char *v78; // r14
  __int64 v79; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v80; // rdi
  __int64 v81; // rbx
  _QWORD *v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // ecx
  ULONG v86; // eax
  __int64 v87; // r8
  char *p_sin6_addr; // r14
  __int64 v89; // r9
  __int64 v90; // r14
  __int64 v91; // rax
  __int64 v92; // rax
  __int16 v93; // r15
  __int16 v94; // bx
  __int16 v95; // r15
  __int16 v96; // bx
  __int16 v97; // r15
  __int16 v98; // bx
  void *v99; // rcx
  __int64 v100; // rax
  __int16 v101; // [rsp+30h] [rbp-D0h]
  USHORT v102; // [rsp+30h] [rbp-D0h]
  USHORT v103; // [rsp+30h] [rbp-D0h]
  USHORT v104; // [rsp+32h] [rbp-CEh]
  USHORT v105; // [rsp+32h] [rbp-CEh]
  USHORT v106; // [rsp+32h] [rbp-CEh]
  _QWORD *v107; // [rsp+38h] [rbp-C8h]
  USHORT v108; // [rsp+40h] [rbp-C0h]
  __int16 v109; // [rsp+40h] [rbp-C0h]
  __int16 v110; // [rsp+40h] [rbp-C0h]
  USHORT v111; // [rsp+48h] [rbp-B8h] BYREF
  USHORT v112; // [rsp+50h] [rbp-B0h] BYREF
  USHORT v113; // [rsp+58h] [rbp-A8h] BYREF
  USHORT v114; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v115; // [rsp+68h] [rbp-98h]
  PRTL_DYNAMIC_HASH_TABLE *v116; // [rsp+70h] [rbp-90h]
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  int v118; // [rsp+80h] [rbp-80h] BYREF
  __int64 v119; // [rsp+88h] [rbp-78h]
  ULONG_PTR v120; // [rsp+90h] [rbp-70h]
  __int64 v121; // [rsp+98h] [rbp-68h] BYREF
  int *v122; // [rsp+A0h] [rbp-60h]
  int v123; // [rsp+A8h] [rbp-58h]
  int v124; // [rsp+ACh] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v129; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+128h] [rbp+28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v131; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v132[3]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v133[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v134[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v135[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v136[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v137; // [rsp+1C8h] [rbp+C8h]
  ULONG v138; // [rsp+1D8h] [rbp+D8h]
  int v139; // [rsp+1DCh] [rbp+DCh]
  char *v140; // [rsp+1E0h] [rbp+E0h]
  __int64 v141; // [rsp+1E8h] [rbp+E8h] BYREF
  __int128 v142; // [rsp+1F0h] [rbp+F0h]
  __int64 v143; // [rsp+200h] [rbp+100h]
  __int128 v144; // [rsp+208h] [rbp+108h]
  __int64 v145; // [rsp+218h] [rbp+118h] BYREF
  __int128 v146; // [rsp+220h] [rbp+120h]
  __int64 v147; // [rsp+230h] [rbp+130h]
  __int128 v148; // [rsp+238h] [rbp+138h]
  KIRQL NewIrql; // [rsp+2A8h] [rbp+1A8h]
  USHORT v151; // [rsp+2B0h] [rbp+1B0h] BYREF
  USHORT v152; // [rsp+2B8h] [rbp+1B8h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v107 = 0LL;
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
  memset(&v125, 0, sizeof(v125));
  _InterlockedIncrement(dword_1C020A818);
  if ( !KeTestSpinLock(&qword_1C020A810) )
  {
    _InterlockedDecrement(dword_1C020A818);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A810, &v125);
    _InterlockedIncrement(dword_1C020A818);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
  }
  v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v119 = v8;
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
  _InterlockedDecrement(dword_1C020A818);
  KeLowerIrql(v7);
  if ( !v8 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10);
  v12 = *(_QWORD *)(v8 + 40);
  v123 = ThreadObjectCompartmentId;
  v13 = *(_QWORD *)(v8 + 48);
  v121 = v12;
  v122 = 0LL;
  v124 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64 *))(v13 + 224))(&v121);
  v15 = 0LL;
  if ( v14 < 0 || (v16 = v122) == 0LL )
  {
    TcbConnectionObject = -1073741564;
    goto LABEL_217;
  }
  v17 = *(unsigned __int16 *)(v8 + 24);
  v18 = v5->sin6_family;
  if ( (_WORD)v17 != (_WORD)v18 && (_WORD)v18 )
    goto LABEL_145;
  v19 = 20LL;
  if ( (_WORD)v17 == 23 )
  {
    v20 = v5->sin6_addr.u.Word[0];
    if ( !v20
      && !v5->sin6_addr.u.Word[1]
      && !v5->sin6_addr.u.Word[2]
      && !v5->sin6_addr.u.Word[3]
      && !v5->sin6_addr.u.Word[4]
      && v5->sin6_addr.u.Word[5] == 0xFFFF )
    {
      v22 = 1;
      v3 = 2;
      v83 = InetFindAndReferenceAf(&TcpInetTransport, 2LL, v18, v17);
      v18 = v5->sin6_family;
      v16 = v122;
      v23 = v83;
      v84 = 20LL;
      if ( (_WORD)v18 != 23 )
        v84 = 16LL;
      v15 = 0LL;
      v21 = *(_DWORD *)((char *)&v5->sin6_family + v84) == 0;
      goto LABEL_29;
    }
    if ( v5->sin6_scope_id
      || v20
      || v5->sin6_addr.u.Word[1]
      || v5->sin6_addr.u.Word[2]
      || v5->sin6_addr.u.Word[3]
      || v5->sin6_addr.u.Word[4]
      || v5->sin6_addr.u.Word[5]
      || v5->sin6_addr.u.Word[6]
      || v5->sin6_addr.u.Word[7] )
    {
      v21 = 0;
      v3 = 23;
    }
    else
    {
      v21 = 1;
    }
  }
  else
  {
    if ( (_WORD)v18 == 23 )
      v21 = IN6ADDR_ISUNSPECIFIED(v5);
    else
      v21 = v5->sin6_flowinfo == 0;
    v3 = v17;
  }
  v22 = v15;
  v23 = v8;
LABEL_29:
  if ( !v23 )
  {
LABEL_145:
    v82 = v135;
    v135[0] = *(_QWORD *)(v8 + 40);
    v135[1] = v122;
    v135[2] = v15;
LABEL_146:
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 232LL))(v82);
    TcbConnectionObject = -1073741305;
LABEL_217:
    InetDereferenceAf(v8);
    return TcbConnectionObject;
  }
  if ( !v21 )
  {
    if ( v23 == v8 )
    {
      if ( (_WORD)v18 == 23 )
        sin6_scope_id = v5->sin6_scope_id;
      else
        sin6_scope_id = v15;
      v136[0] = *(_QWORD *)(v23 + 40);
      v25 = 8LL;
      v138 = sin6_scope_id;
      if ( (_WORD)v18 != 23 )
        v25 = 4LL;
      v26 = *(_QWORD *)(v23 + 48);
      v140 = (char *)v5 + v25;
      v137 = 0LL;
      v139 = v15;
      v136[1] = v16;
      v27 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v26 + 152))(v136, 23LL, v18, 4LL);
      v15 = 0LL;
      if ( v27 < 0 )
      {
LABEL_157:
        if ( v23 != v8 )
        {
          InetDereferenceAf(v23);
          v15 = 0LL;
        }
        goto LABEL_145;
      }
      v28 = *((_QWORD *)&v137 + 1);
    }
    else
    {
      v85 = *v16;
      if ( (_WORD)v18 != 23 )
        v19 = 16LL;
      v118 = *(_DWORD *)((char *)&v5->sin6_family + v19);
      if ( (_WORD)v18 == 23 )
        v86 = v5->sin6_scope_id;
      else
        v86 = v15;
      v28 = InetFindAndReferenceLocalAddressAf(v23, 0, v85, (unsigned int)&v118, v86);
      v15 = 0LL;
    }
    v115 = v28;
    if ( v28 )
    {
      v29 = v5 + 1;
      if ( !v3 || v22 )
      {
        LOWORD(v87) = v29->sin6_family;
        p_sin6_addr = (char *)&v5[1].sin6_addr;
        if ( v29->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr) )
        {
          if ( v22 )
          {
            v31 = v23;
          }
          else
          {
            v31 = InetFindAndReferenceAf(&TcpInetTransport, 2LL, v87, v89);
            if ( v29->sin6_family != 23 )
              p_sin6_addr = (char *)&v5[1].sin6_flowinfo;
          }
          v33 = p_sin6_addr + 12;
        }
        else
        {
          if ( v22 || *(_WORD *)(v23 + 24) != (_WORD)v87 )
          {
            v33 = 0LL;
            v31 = v15;
            goto LABEL_50;
          }
          v90 = 36LL;
          v31 = v23;
          if ( (_WORD)v87 != 23 )
            v90 = 32LL;
          v33 = (_QWORD *)((char *)&v5->sin6_family + v90);
        }
      }
      else
      {
        v30 = v29->sin6_family;
        if ( v3 == v29->sin6_family
          && (v3 != 23
           || v30 != 23
           || v5[1].sin6_addr.u.Word[0]
           || v5[1].sin6_addr.u.Word[1]
           || v5[1].sin6_addr.u.Word[2]
           || v5[1].sin6_addr.u.Word[3]
           || v5[1].sin6_addr.u.Word[4]
           || v5[1].sin6_addr.u.Word[5] != 0xFFFF) )
        {
          v31 = v23;
        }
        else
        {
          v31 = 0LL;
        }
        v32 = 8LL;
        if ( v30 != 23 )
          v32 = 4LL;
        v33 = (_QWORD *)((char *)&v29->sin6_family + v32);
      }
      v107 = v33;
LABEL_50:
      if ( v31 )
      {
        v34 = KfRaiseIrql(2u);
        sin6_port = v5[1].sin6_port;
        NewIrql = v34;
        v108 = v5->sin6_port;
        v152 = v108;
        v104 = sin6_port;
        memset(&Context, 0, sizeof(Context));
        v151 = sin6_port;
        if ( *(_QWORD *)(v115 + 48) )
          v36 = *(_DWORD *)(v115 + 48);
        else
          v36 = RtlComputeToeplitzHash(
                  &TcpToeplitzHashContext,
                  **(_QWORD **)(v115 + 16),
                  *(unsigned __int16 *)(v31 + 72),
                  *(unsigned __int16 *)(v31 + 72));
        v37 = *(unsigned __int16 *)(v31 + 72);
        if ( *(_WORD *)(v31 + 24) == 23 )
        {
          v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v33, v37, 0LL) ^ v36;
          v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v151, 2LL, 32LL);
          v40 = 34LL;
        }
        else
        {
          v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v33, v37, 0LL) ^ v36;
          v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v151, 2LL, 8LL);
          v40 = 10LL;
        }
        v41 = v39 ^ v38;
        v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v152, 2LL, v40);
        v101 = PartitionMask;
        Signature = v42 ^ (unsigned int)v41 | 0x80000000LL;
        v120 = (unsigned __int16)(v42 ^ v41);
        v43 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v120 & (unsigned __int16)PartitionMask));
        v116 = v43;
        memset(&LockHandle, 0, sizeof(LockHandle));
        v44 = *v43;
        _InterlockedIncrement((volatile signed __int32 *)&(*v43)->TableSize);
        if ( !KeTestSpinLock((PKSPIN_LOCK)&v44->Flags) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v44->TableSize);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v44->Flags, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)&v44->TableSize);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( v101 != PartitionMask )
        {
          v93 = v120;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v43)->TableSize);
            v94 = PartitionMask;
            v43 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v93 & PartitionMask));
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v43)->Flags);
          }
          while ( v94 != PartitionMask );
          v8 = v119;
          v116 = v43;
        }
        NextEntryHashTable = RtlLookupEntryHashTable(v43[1], Signature, &Context);
        if ( NextEntryHashTable )
        {
          v46 = v107;
          do
          {
            p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
            if ( WORD1(NextEntryHashTable[3].Linkage.Flink) == v104
              && *(_WORD *)(p_Blink + 112) == v108
              && *(_QWORD *)(p_Blink + 16) == v31 )
            {
              v48 = *(_QWORD **)(p_Blink + 24);
              v49 = v115;
              if ( *(_QWORD *)(*v48 + 16LL) == *(_QWORD *)(v115 + 16) )
              {
                v50 = (_QWORD *)v48[2];
                if ( *(_WORD *)(v31 + 24) == 23 )
                {
                  if ( v50[1] == v107[1] && *v50 == *v107 )
                  {
LABEL_67:
                    _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
                    goto LABEL_68;
                  }
                  v46 = v107;
                }
                else if ( *(_DWORD *)v50 == *v46 )
                {
                  goto LABEL_67;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v116[1], &Context);
          }
          while ( NextEntryHashTable );
        }
        v49 = v115;
        p_Blink = 0LL;
LABEL_68:
        _InterlockedDecrement((volatile signed __int32 *)&(*v116)->TableSize);
        if ( p_Blink )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
            TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
          else
            TcbConnectionObject = -1073741275;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( !*(_DWORD *)(p_Blink + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(p_Blink);
        }
        else
        {
          v105 = v5[1].sin6_port;
          v102 = v5->sin6_port;
          memset(&v129, 0, sizeof(v129));
          v112 = v102;
          v111 = v105;
          if ( *(_QWORD *)(v49 + 48) )
            v58 = *(_DWORD *)(v49 + 48);
          else
            v58 = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(v49 + 16),
                    *(unsigned __int16 *)(v31 + 72),
                    *(unsigned __int16 *)(v31 + 72));
          v59 = *(unsigned __int16 *)(v31 + 72);
          if ( *(_WORD *)(v31 + 24) == 23 )
          {
            v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v107, v59, 0LL) ^ v58;
            v61 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111, 2LL, 32LL);
            v62 = 34LL;
          }
          else
          {
            v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v107, v59, 0LL) ^ v58;
            v61 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v111, 2LL, 8LL);
            v62 = 10LL;
          }
          v63 = v61 ^ v60;
          v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v112, 2LL, v62);
          v109 = PartitionMask;
          v120 = v64 ^ (unsigned int)v63 | 0x80000000LL;
          Signature = (unsigned __int16)(v64 ^ v63);
          v65 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (Signature & (unsigned __int16)PartitionMask));
          v116 = v65;
          memset(&v128, 0, sizeof(v128));
          v66 = *v65;
          _InterlockedIncrement((volatile signed __int32 *)&(*v65)->TableSize);
          if ( !KeTestSpinLock((PKSPIN_LOCK)&v66->Flags) )
          {
            _InterlockedDecrement((volatile signed __int32 *)&v66->TableSize);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v66->Flags, &v128);
            _InterlockedIncrement((volatile signed __int32 *)&v66->TableSize);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v128);
          }
          if ( v109 != PartitionMask )
          {
            v95 = Signature;
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)&(*v65)->TableSize);
              v96 = PartitionMask;
              v65 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v95 & PartitionMask));
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)&(*v65)->Flags);
            }
            while ( v96 != PartitionMask );
            v8 = v119;
            v116 = v65;
          }
          for ( i = RtlLookupEntryHashTable(v65[1] + 3, v120, &v129); ; i = RtlGetNextEntryHashTable(v116[1] + 3, &v129) )
          {
            if ( !i )
            {
              v68 = v115;
              _InterlockedDecrement((volatile signed __int32 *)&(*v65)->TableSize);
              v69 = 0LL;
              goto LABEL_114;
            }
            v69 = &i[-1].Linkage.Blink;
            if ( HIWORD(i[4].Linkage.Blink) == v105 && *((_WORD *)v69 + 62) == v102 && v69[9] == (_LIST_ENTRY *)v31 )
            {
              v68 = v115;
              if ( v69[10] == (_LIST_ENTRY *)v115 )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v31 + 24), v69 + 13, v107) )
                  break;
              }
            }
            v65 = v116;
          }
          _InterlockedIncrement((volatile signed __int32 *)v69 + 2);
          _InterlockedDecrement((volatile signed __int32 *)&(*v116)->TableSize);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v69);
LABEL_114:
          if ( v69 )
          {
            if ( (*((_BYTE *)v69 + 130) & 1) != 0 )
              TcbConnectionObject = TcpGetSynTcbConnectionObject(v69, a1, a2 + 40);
            else
              TcbConnectionObject = -1073741275;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v69);
            TcpDereferenceSynTcb(v69);
          }
          else
          {
            v106 = v5[1].sin6_port;
            v103 = v5->sin6_port;
            memset(&v131, 0, sizeof(v131));
            v114 = v103;
            v113 = v106;
            if ( *(_QWORD *)(v68 + 48) )
              v70 = *(_DWORD *)(v68 + 48);
            else
              v70 = RtlComputeToeplitzHash(
                      &TcpToeplitzHashContext,
                      **(_QWORD **)(v68 + 16),
                      *(unsigned __int16 *)(v31 + 72),
                      *(unsigned __int16 *)(v31 + 72));
            v71 = *(unsigned __int16 *)(v31 + 72);
            if ( *(_WORD *)(v31 + 24) == 23 )
            {
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v107, v71, 0LL) ^ v70;
              v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v113, 2LL, 32LL);
              v74 = 34LL;
            }
            else
            {
              v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v107, v71, 0LL) ^ v70;
              v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v113, 2LL, 8LL);
              v74 = 10LL;
            }
            v75 = v73 ^ v72;
            v76 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v114, 2LL, v74);
            v77 = v76 ^ (unsigned int)v75 | 0x80000000LL;
            v110 = PartitionMask;
            Signature = (unsigned __int16)(v76 ^ v75);
            v78 = (char *)PartitionTable + 192 * (Signature & (unsigned __int16)PartitionMask);
            memset(&v130, 0, sizeof(v130));
            v79 = *(_QWORD *)v78;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v78 + 8LL));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v79) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v79 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v79, &v130);
              _InterlockedIncrement((volatile signed __int32 *)(v79 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
            }
            if ( v110 != PartitionMask )
            {
              v97 = Signature;
              do
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v78 + 8LL));
                v98 = PartitionMask;
                v78 = (char *)PartitionTable + 192 * (unsigned __int16)(v97 & PartitionMask);
                RtlAcquireReadLockAtDpcLevel(*(PKSPIN_LOCK *)v78);
              }
              while ( v98 != PartitionMask );
              v8 = v119;
            }
            v80 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v78 + 1) + 40LL), v77, &v131);
            if ( v80 )
            {
              v81 = v115;
              while ( WORD2(v80[3].Linkage.Flink) != v106
                   || WORD1(v80[3].Linkage.Flink) != v103
                   || v80[2].Linkage.Flink != (_LIST_ENTRY *)v31
                   || v80[3].Linkage.Blink[1].Flink != *(_LIST_ENTRY **)(v81 + 16)
                   || !(unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v31 + 24), &v80[3].Signature, v107) )
              {
                v80 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v78 + 1) + 40LL), &v131);
                if ( !v80 )
                  goto LABEL_123;
              }
              _InterlockedIncrement((volatile signed __int32 *)&v80[2].Signature);
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v78 + 8LL));
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v80[2].Linkage.Blink);
            }
            else
            {
LABEL_123:
              v80 = 0LL;
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v78 + 8LL));
            }
            if ( v80 )
            {
              if ( BYTE5(v80[2].Signature) )
              {
                if ( a1 - 3 <= 1 )
                {
                  if ( *(_DWORD *)(a2 + 80) >= 0x20u )
                  {
                    v99 = *(void **)(a2 + 72);
                    *(_DWORD *)(a2 + 80) = 32;
                    memset(v99, 0, 0x20uLL);
                  }
                  if ( *(_DWORD *)(a2 + 64) >= 0x10u )
                  {
                    *(_DWORD *)(a2 + 64) = 16;
                    v100 = *(_QWORD *)(a2 + 56);
                    *(_DWORD *)v100 = 11;
                    *(_BYTE *)(v100 + 4) = 1;
                    *(_DWORD *)(v100 + 8) = 0;
                    *(_DWORD *)(v100 + 12) = 6;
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
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v80[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v80);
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
        v145 = *(_QWORD *)(v23 + 40);
        v147 = v115;
        v52 = *(_QWORD *)(v23 + 48);
        v146 = 0LL;
        v148 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v52 + 160))(&v145);
        if ( v31 != v23 )
          InetDereferenceAf(v31);
        if ( v23 != v8 )
          InetDereferenceAf(v23);
        v53 = *(_QWORD *)(v8 + 40);
        v133[2] = 0LL;
        v133[0] = v53;
        v133[1] = v122;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 232LL))(v133);
        v54 = *(_QWORD *)(v8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v54
                                          + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v54 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v8);
        }
        return TcbConnectionObject;
      }
      v141 = *(_QWORD *)(v23 + 40);
      v91 = *(_QWORD *)(v23 + 48);
      v142 = 0LL;
      v143 = v115;
      v144 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v91 + 160))(&v141);
      if ( v23 != v8 )
        InetDereferenceAf(v23);
      v92 = *(_QWORD *)(v8 + 40);
      v82 = v132;
      v132[2] = 0LL;
      v132[0] = v92;
      v132[1] = v122;
      goto LABEL_146;
    }
    goto LABEL_157;
  }
  if ( v23 != v8 )
  {
    InetDereferenceAf(v23);
    v15 = 0LL;
  }
  v134[0] = *(_QWORD *)(v8 + 40);
  v134[1] = v122;
  v56 = *(_QWORD *)(v8 + 48);
  v134[2] = v15;
  (*(void (__fastcall **)(_QWORD *))(v56 + 232))(v134);
  v57 = *(_QWORD *)(v8 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v57
                                    + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v8);
  }
  return 3221225991LL;
}
