/*
 * XREFs of TcpGetConnectionObject @ 0x1C00920FC
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C00920C0 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C00920E0 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C0131FA0 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0131FC0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0131FE0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0132000 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0132020 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0132040 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0132060 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0132080 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C005E4A8 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C005E88C (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpGetTcbConnectionObject @ 0x1C00929D4 (TcpGetTcbConnectionObject.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00D3570 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00D4304 (TcpFindAndReferenceSynTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C013259C (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // eax
  __int16 v3; // r12
  _QWORD *v5; // r14
  const SOCKADDR_IN6 *v6; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v8; // r15
  __int64 v9; // rsi
  __int64 v10; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // r11
  int *v16; // r10
  __int64 v17; // r8
  __int64 v18; // r9
  ADDRESS_FAMILY v19; // bx
  char v20; // cl
  __int64 v21; // rdx
  signed int v22; // eax
  __int64 v23; // r15
  ULONG sin6_scope_id; // eax
  __int64 v25; // rax
  int v26; // eax
  char v27; // r8
  const SOCKADDR_IN6 *v28; // rbx
  ADDRESS_FAMILY v29; // ax
  __int64 v30; // r12
  __int64 v31; // r14
  KIRQL v32; // al
  USHORT sin6_port; // cx
  __int64 v34; // rbx
  __int64 v35; // r8
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  int v39; // ebx
  int v40; // eax
  ULONG_PTR v41; // r14
  PKSPIN_LOCK v42; // rbx
  int v43; // edx
  _DWORD *v44; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // r14
  _QWORD *v47; // rdx
  _QWORD *v48; // rcx
  bool v49; // zf
  unsigned int TcbConnectionObject; // ebx
  __int64 v51; // r8
  USHORT v53; // ax
  __int64 v54; // rcx
  __int64 v55; // rax
  KSPIN_LOCK *v56; // r14
  __int64 v57; // rax
  __int64 v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // r8d
  int v62; // eax
  __int64 v63; // rax
  _QWORD *v64; // rcx
  ADDRESS_FAMILY v65; // r9
  char *p_sin6_addr; // rcx
  __int64 v67; // r14
  __int16 v68; // r15
  __int16 v69; // bx
  void *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // [rsp+30h] [rbp-D0h]
  __int16 v73; // [rsp+38h] [rbp-C8h]
  USHORT v74; // [rsp+3Ah] [rbp-C6h]
  ULONG v75; // [rsp+40h] [rbp-C0h]
  PRTL_DYNAMIC_HASH_TABLE *v76; // [rsp+40h] [rbp-C0h]
  USHORT v77; // [rsp+48h] [rbp-B8h]
  _QWORD *v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  int *v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  _DWORD v82[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  _QWORD v86[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v87[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v88[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v89[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v91[6]; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v94[6]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v95[14]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 NewIrql; // [rsp+228h] [rbp+128h]
  KIRQL NewIrqla; // [rsp+228h] [rbp+128h]
  USHORT v99; // [rsp+230h] [rbp+130h] BYREF
  USHORT v100; // [rsp+238h] [rbp+138h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v78 = 0LL;
  v5 = 0LL;
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v6 = *(const SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v6->sin6_family;
  if ( v6->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C0206AB8);
  if ( !KeTestSpinLock(&qword_1C0206AB0) )
  {
    _InterlockedDecrement(dword_1C0206AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206AB0, &v93);
    _InterlockedIncrement(dword_1C0206AB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
  }
  v9 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v84 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v10
                                      + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0206AB8);
  KeLowerIrql(v8);
  if ( !v9 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v81 = 0LL;
  v80 = 0LL;
  v12 = *(_QWORD *)(v9 + 40);
  LODWORD(v81) = ThreadObjectCompartmentId;
  v13 = *(_QWORD *)(v9 + 48);
  v79 = v12;
  v14 = (*(__int64 (__fastcall **)(__int64 *))(v13 + 224))(&v79);
  v15 = 0LL;
  if ( v14 < 0 || (v16 = v80) == 0LL )
  {
    TcbConnectionObject = -1073741564;
    goto LABEL_178;
  }
  v17 = *(unsigned __int16 *)(v9 + 24);
  v18 = 20LL;
  v19 = v6->sin6_family;
  if ( (_WORD)v17 == v6->sin6_family || !v19 )
  {
    if ( (_WORD)v17 == 23 )
    {
      v53 = v6->sin6_addr.u.Word[0];
      if ( !v53
        && !v6->sin6_addr.u.Word[1]
        && !v6->sin6_addr.u.Word[2]
        && !v6->sin6_addr.u.Word[3]
        && !v6->sin6_addr.u.Word[4]
        && v6->sin6_addr.u.Word[5] == 0xFFFF )
      {
        LOBYTE(NewIrql) = 1;
        v3 = 2;
        v59 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        v19 = v6->sin6_family;
        v18 = 20LL;
        v16 = v80;
        v21 = v59;
        v60 = 20LL;
        if ( v6->sin6_family != 23 )
          v60 = 16LL;
        v15 = 0LL;
        v20 = *(_DWORD *)((char *)&v6->sin6_family + v60) == 0;
        goto LABEL_18;
      }
      if ( v6->sin6_scope_id
        || v53
        || v6->sin6_addr.u.Word[1]
        || v6->sin6_addr.u.Word[2]
        || v6->sin6_addr.u.Word[3]
        || v6->sin6_addr.u.Word[4]
        || v6->sin6_addr.u.Word[5]
        || v6->sin6_addr.u.Word[6]
        || v6->sin6_addr.u.Word[7] )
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
      if ( v19 == 23 )
        v20 = IN6ADDR_ISUNSPECIFIED(v6);
      else
        v20 = v6->sin6_flowinfo == 0;
      v3 = v17;
    }
    LOBYTE(NewIrql) = v15;
    v21 = v9;
LABEL_18:
    v22 = v21 == 0 ? 0xC0000010 : 0;
    goto LABEL_19;
  }
  v21 = NewIrql;
  v22 = -1073741305;
  v3 = NewIrql;
  v20 = NewIrql;
LABEL_19:
  v23 = v15;
  if ( v22 >= 0 )
    v23 = v21;
  v85 = v23;
  if ( v22 < 0 )
    goto LABEL_136;
  if ( v20 )
  {
    v72 = v15;
  }
  else if ( v23 == v9 )
  {
    if ( v19 == 23 )
    {
      sin6_scope_id = v6->sin6_scope_id;
    }
    else
    {
      sin6_scope_id = 0;
      v82[1] = 0;
    }
    v75 = sin6_scope_id;
    memset(v91, 0, sizeof(v91));
    v91[0] = *(_QWORD *)(v23 + 40);
    v91[1] = v80;
    v25 = 8LL;
    if ( v19 != 23 )
      v25 = 4LL;
    v91[5] = (char *)v6 + v25;
    LODWORD(v91[4]) = v75;
    v26 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 152LL))(v91);
    v15 = 0LL;
    if ( v26 < 0 )
      goto LABEL_136;
    v72 = v91[3];
    if ( !v91[3] )
      goto LABEL_136;
  }
  else
  {
    v61 = *v16;
    if ( v19 != 23 )
      v18 = 16LL;
    v82[0] = *(_DWORD *)((char *)&v6->sin6_family + v18);
    if ( v19 == 23 )
    {
      v62 = v6->sin6_scope_id;
    }
    else
    {
      v62 = 0;
      v82[2] = 0;
    }
    v63 = InetFindAndReferenceLocalAddressAf(v23, 0LL, v61, (__int64)v82, v62);
    v15 = 0LL;
    v72 = v63;
    if ( !v63 )
      goto LABEL_136;
  }
  if ( (int)v15 < 0 )
  {
LABEL_136:
    if ( v23 && v23 != v9 )
      InetDereferenceAf(v23);
    v64 = v86;
    v86[2] = 0LL;
    v86[0] = *(_QWORD *)(v9 + 40);
    v86[1] = v80;
    goto LABEL_141;
  }
  if ( v72 == v15 )
  {
    if ( v23 != v9 )
      InetDereferenceAf(v23);
    v87[2] = 0LL;
    v87[0] = *(_QWORD *)(v9 + 40);
    v87[1] = v80;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v87);
    v54 = *(_QWORD *)(v9 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v54
                                      + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v54 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v9);
    }
    return 3221225991LL;
  }
  v27 = NewIrql;
  v28 = v6 + 1;
  if ( v3 && !(_BYTE)NewIrql )
  {
    v29 = v28->sin6_family;
    if ( v3 != v28->sin6_family
      || v3 == 23
      && v29 == 23
      && v6[1].sin6_addr.u.Word[0] == (_WORD)v15
      && v6[1].sin6_addr.u.Word[1] == (_WORD)v15
      && v6[1].sin6_addr.u.Word[2] == (_WORD)v15
      && v6[1].sin6_addr.u.Word[3] == (_WORD)v15
      && v6[1].sin6_addr.u.Word[4] == (_WORD)v15
      && v6[1].sin6_addr.u.Word[5] == 0xFFFF )
    {
      v30 = v15;
    }
    else
    {
      v30 = v23;
    }
    v31 = 8LL;
    if ( v29 != 23 )
      v31 = 4LL;
    v5 = (_QWORD *)((char *)&v28->sin6_family + v31);
LABEL_40:
    v78 = v5;
    goto LABEL_41;
  }
  v65 = v28->sin6_family;
  if ( v28->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&v6[1].sin6_addr) )
  {
    if ( v27 )
    {
      v30 = v23;
    }
    else
    {
      v30 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      p_sin6_addr = (char *)&v6[1].sin6_addr;
      if ( v28->sin6_family != 23 )
        p_sin6_addr = (char *)&v6[1].sin6_flowinfo;
    }
    v5 = p_sin6_addr + 12;
    goto LABEL_40;
  }
  if ( !v27 && *(_WORD *)(v23 + 24) == v65 )
  {
    v67 = 36LL;
    v30 = v23;
    if ( v65 != 23 )
      v67 = 32LL;
    v5 = (_QWORD *)((char *)&v6->sin6_family + v67);
    goto LABEL_40;
  }
  v30 = v15;
LABEL_41:
  if ( !v30 )
  {
    memset(v94, 0, sizeof(v94));
    v94[0] = *(_QWORD *)(v23 + 40);
    v94[3] = v72;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 160LL))(v94);
    if ( v23 != v9 )
      InetDereferenceAf(v23);
    v64 = v88;
    v88[2] = 0LL;
    v88[0] = *(_QWORD *)(v9 + 40);
    v88[1] = v80;
LABEL_141:
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(v9 + 48) + 232LL))(v64, v21, v17, v18);
    TcbConnectionObject = -1073741305;
LABEL_178:
    InetDereferenceAf(v9);
    return TcbConnectionObject;
  }
  v32 = KfRaiseIrql(2u);
  sin6_port = v6[1].sin6_port;
  NewIrqla = v32;
  v77 = v6->sin6_port;
  v100 = v77;
  v74 = sin6_port;
  v99 = sin6_port;
  v34 = *(_QWORD *)(v72 + 48);
  if ( !v34 )
    LODWORD(v34) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(v72 + 16),
                     *(unsigned __int16 *)(v30 + 72),
                     *(unsigned __int16 *)(v30 + 72));
  v35 = *(unsigned __int16 *)(v30 + 72);
  if ( *(_WORD *)(v30 + 24) == 23 )
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v5, v35, 0LL) ^ v34;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v99, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v5, v35, 0LL) ^ v34;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v99, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = v37 ^ v36;
  v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v100, 2LL, v38);
  v41 = v40 ^ (unsigned int)v39 | 0x80000000LL;
  v73 = PartitionMask;
  v83 = (unsigned __int16)(v40 ^ v39);
  v76 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v83));
  v42 = (PKSPIN_LOCK)*v76;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v76)->Flags, &LockHandle);
  v43 = 0;
  if ( *((int *)v42 + 2) >= 0 )
  {
    v44 = v42 + 8;
    do
    {
      while ( *v44 )
        ;
      ++v43;
      v44 += 16;
    }
    while ( v43 <= *((_DWORD *)v42 + 2) );
  }
  if ( v73 != PartitionMask )
  {
    v68 = v83;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v69 = PartitionMask;
      v76 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v68));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v76, &LockHandle);
    }
    while ( v69 != PartitionMask );
    v9 = v84;
    v23 = v85;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v76[1], v41, &Context); i; i = RtlGetNextEntryHashTable(v76[1], &Context) )
  {
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v74 && *(_WORD *)(p_Blink + 112) == v77 && *(_QWORD *)(p_Blink + 16) == v30 )
    {
      v47 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v47 + 16LL) == *(_QWORD *)(v72 + 16) )
      {
        v48 = (_QWORD *)v47[2];
        if ( *(_WORD *)(v30 + 24) == 23 )
        {
          if ( v48[1] != v78[1] )
            continue;
          v49 = *v48 == *v78;
        }
        else
        {
          v49 = *(_DWORD *)v48 == *(_DWORD *)v78;
        }
        if ( v49 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_61;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_61:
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
    v55 = TcpFindAndReferenceSynTcb(v30, v72, v6->sin6_port, (_DWORD)v78, v6[1].sin6_port);
    v56 = (KSPIN_LOCK *)v55;
    if ( v55 )
    {
      if ( (*(_BYTE *)(v55 + 130) & 1) != 0 )
        TcbConnectionObject = TcpGetSynTcbConnectionObject(v55, a1, a2 + 40);
      else
        TcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v56);
      TcpDereferenceSynTcb(v56);
    }
    else
    {
      v57 = TcpFindAndReferenceTimeWaitTcb(v30, v72, v6->sin6_port, (_DWORD)v78, v6[1].sin6_port);
      v58 = v57;
      if ( v57 )
      {
        if ( *(_BYTE *)(v57 + 69) )
        {
          if ( a1 - 3 <= 1 )
          {
            if ( *(_DWORD *)(a2 + 80) >= 0x20u )
            {
              v70 = *(void **)(a2 + 72);
              *(_DWORD *)(a2 + 80) = 32;
              memset(v70, 0, 0x20uLL);
            }
            if ( *(_DWORD *)(a2 + 64) >= 0x10u )
            {
              *(_DWORD *)(a2 + 64) = 16;
              v71 = *(_QWORD *)(a2 + 56);
              *(_DWORD *)v71 = 11;
              *(_BYTE *)(v71 + 4) = 1;
              *(_DWORD *)(v71 + 8) = 0;
              *(_DWORD *)(v71 + 12) = 6;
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
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v58 + 56));
        TcpDereferenceTimeWaitTcb(v58);
      }
      else
      {
        *(_DWORD *)(a2 + 80) = 0;
        TcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
  }
  KeLowerIrql(NewIrqla);
  memset(v95, 0, 0x30uLL);
  v95[0] = *(_QWORD *)(v23 + 40);
  v95[3] = v72;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 160LL))(v95);
  if ( v30 != v23 )
    InetDereferenceAf(v30);
  if ( v23 != v9 )
    InetDereferenceAf(v23);
  v89[2] = 0LL;
  v89[0] = *(_QWORD *)(v9 + 40);
  v89[1] = v80;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v89);
  v51 = *(_QWORD *)(v9 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v51
                                    + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v9);
  }
  return TcbConnectionObject;
}
