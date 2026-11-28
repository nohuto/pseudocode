/*
 * XREFs of TcpGetConnectionObject @ 0x1C005C7E8
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C005EC60 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C005EC80 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C007C400 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C007C420 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C00EBB40 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C00EBB60 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C00EBB80 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C00EBBA0 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C00EBBC0 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C00EBBE0 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C514 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C006E31C (IN6ADDR_ISUNSPECIFIED.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C00EC128 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C00EC5CC (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0105D68 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C01069DC (TcpFindAndReferenceTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  __int16 v3; // r15
  _LIST_ENTRY **v4; // r14
  const SOCKADDR_IN6 *v5; // r12
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v7; // si
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r10
  int *v17; // r8
  __int16 v18; // r9
  __int64 v19; // r11
  ADDRESS_FAMILY v20; // bx
  char v21; // cl
  char v22; // r13
  __int64 v23; // rdx
  signed int v24; // eax
  __int64 v25; // rsi
  ULONG sin6_scope_id; // eax
  __int64 v27; // rax
  int v28; // eax
  const SOCKADDR_IN6 *v29; // rbx
  ADDRESS_FAMILY v30; // r8
  __int16 v31; // r9
  __int64 v32; // r15
  __int64 v33; // r14
  bool v34; // zf
  __int64 v35; // rax
  KIRQL v36; // al
  USHORT sin6_port; // cx
  __int64 v38; // rbx
  __int64 v39; // r8
  int v40; // ebx
  int v41; // eax
  __int64 v42; // r9
  int v43; // ebx
  int v44; // eax
  PRTL_DYNAMIC_HASH_TABLE *v45; // r13
  PKSPIN_LOCK v46; // rbx
  int v47; // edx
  _DWORD *v48; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v51; // rdx
  _LIST_ENTRY *Flink; // rcx
  bool v53; // zf
  unsigned int TcbConnectionObject; // r14d
  __int64 v55; // rcx
  __int64 result; // rax
  const IN6_ADDR *v57; // rcx
  BOOLEAN v58; // al
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // r8d
  __int64 v62; // rax
  ULONG v63; // eax
  __int64 v64; // rax
  _QWORD *v65; // rcx
  unsigned int v66; // ebx
  __int16 v67; // ax
  __int16 v68; // di
  __int16 v69; // bx
  int v70; // r13d
  __int64 v71; // rax
  KSPIN_LOCK *v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rbx
  USHORT v76; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v77; // [rsp+38h] [rbp-C8h]
  __int16 v78; // [rsp+40h] [rbp-C0h]
  USHORT v79; // [rsp+42h] [rbp-BEh]
  USHORT v80; // [rsp+44h] [rbp-BCh]
  __int64 v81; // [rsp+48h] [rbp-B8h] BYREF
  int *v82; // [rsp+50h] [rbp-B0h]
  __int64 v83; // [rsp+58h] [rbp-A8h]
  _DWORD v84[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+70h] [rbp-90h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  _QWORD v88[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v89[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v90[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v91[3]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v93[6]; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v96[6]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v97[14]; // [rsp+190h] [rbp+90h] BYREF
  ULONG NewIrql; // [rsp+220h] [rbp+120h]
  KIRQL NewIrqla; // [rsp+220h] [rbp+120h]
  USHORT v102; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v4 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return result;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v5->sin6_family;
  if ( v5->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E9A98);
  if ( !KeTestSpinLock(&qword_1C01E9A90) )
  {
    _InterlockedDecrement(dword_1C01E9A98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &v95);
    _InterlockedIncrement(dword_1C01E9A98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
  }
  v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v86 = v8;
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
  _InterlockedDecrement(dword_1C01E9A98);
  KeLowerIrql(v7);
  if ( !v8 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10, v11);
  v83 = 0LL;
  v82 = 0LL;
  v13 = *(_QWORD *)(v8 + 40);
  LODWORD(v83) = ThreadObjectCompartmentId;
  v14 = *(_QWORD *)(v8 + 48);
  v81 = v13;
  v15 = (*(__int64 (__fastcall **)(__int64 *))(v14 + 248))(&v81);
  v16 = 0LL;
  if ( v15 < 0 || (v17 = v82) == 0LL )
  {
    v66 = -1073741564;
    goto LABEL_149;
  }
  v18 = *(_WORD *)(v8 + 24);
  v19 = 16LL;
  v20 = v5->sin6_family;
  v77 = 0LL;
  if ( v18 != v20 && v20 )
  {
    v23 = a2;
    v24 = -1073741305;
    v22 = a2;
    v3 = a2;
    v21 = a2;
    goto LABEL_19;
  }
  if ( v18 == 23 )
  {
    if ( IN6_IS_ADDR_V4MAPPED(&v5->sin6_addr) )
    {
      v3 = 2;
      v22 = 1;
      v59 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
      v20 = v5->sin6_family;
      v17 = v82;
      v60 = 20LL;
      v19 = 16LL;
      v23 = v59;
      if ( v5->sin6_family != 23 )
        v60 = 16LL;
      v16 = 0LL;
      v21 = *(_DWORD *)((char *)&v5->sin6_family + v60) == 0;
      goto LABEL_18;
    }
    if ( v5->sin6_scope_id == (_DWORD)v16 && IN6_IS_ADDR_UNSPECIFIED(v57) )
    {
      v21 = 1;
    }
    else
    {
      v21 = v16;
      v3 = 23;
    }
  }
  else
  {
    if ( v20 == 23 )
      v21 = IN6ADDR_ISUNSPECIFIED(v5);
    else
      v21 = v5->sin6_flowinfo == 0;
    v3 = v18;
  }
  v22 = v16;
  v23 = v8;
LABEL_18:
  v24 = v23 == 0 ? 0xC0000010 : 0;
LABEL_19:
  v25 = v16;
  if ( v24 < 0 )
    goto LABEL_104;
  v25 = v23;
  if ( v21 )
  {
    v77 = v16;
  }
  else if ( v23 == v8 )
  {
    if ( v20 == 23 )
    {
      sin6_scope_id = v5->sin6_scope_id;
    }
    else
    {
      sin6_scope_id = 0;
      v84[1] = 0;
    }
    NewIrql = sin6_scope_id;
    memset(v93, 0, sizeof(v93));
    v93[0] = *(_QWORD *)(v25 + 40);
    v93[1] = v82;
    v27 = 8LL;
    if ( v20 != 23 )
      v27 = 4LL;
    v93[5] = (char *)v5 + v27;
    LODWORD(v93[4]) = NewIrql;
    v28 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v25 + 48) + 176LL))(v93);
    v16 = 0LL;
    if ( v28 < 0 )
      goto LABEL_104;
    v77 = v93[3];
    if ( !v93[3] )
      goto LABEL_104;
  }
  else
  {
    v61 = *v17;
    v62 = 20LL;
    if ( v20 != 23 )
      v62 = v19;
    v84[0] = *(_DWORD *)((char *)&v5->sin6_family + v62);
    if ( v20 == 23 )
    {
      v63 = v5->sin6_scope_id;
    }
    else
    {
      v63 = 0;
      v84[2] = 0;
    }
    v64 = InetFindAndReferenceLocalAddressAf(v23, 0, v61, (unsigned int)v84, v63);
    v16 = 0LL;
    v77 = v64;
    if ( !v64 )
      goto LABEL_104;
  }
  if ( (int)v16 < 0 )
  {
LABEL_104:
    if ( v25 && v25 != v8 )
      InetDereferenceAf(v25);
    v65 = v88;
    v88[2] = 0LL;
    v88[0] = *(_QWORD *)(v8 + 40);
    v88[1] = v82;
    goto LABEL_109;
  }
  if ( v77 == v16 )
  {
    if ( v25 != v8 )
      InetDereferenceAf(v25);
    v65 = v89;
    v89[2] = 0LL;
    v89[0] = *(_QWORD *)(v8 + 40);
    v89[1] = v82;
    goto LABEL_109;
  }
  v29 = v5 + 1;
  if ( !v3 || v22 )
  {
    v30 = v29->sin6_family;
    v31 = 23;
    if ( v29->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr) )
    {
      if ( v22 )
      {
        v32 = v25;
        v67 = v31;
      }
      else
      {
        v32 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
        v31 = 23;
        v67 = v29->sin6_family;
      }
      v33 = 20LL;
      v34 = v67 == v31;
      v35 = 16LL;
      goto LABEL_36;
    }
    if ( v22 || *(_WORD *)(v25 + 24) != v30 )
    {
      v32 = v16;
      goto LABEL_39;
    }
  }
  else
  {
    v30 = v29->sin6_family;
    v31 = 23;
    if ( v3 != v29->sin6_family
      || v3 == 23 && (v30 != 23 ? (v58 = v16) : (v58 = IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr)), v58) )
    {
      v32 = v16;
      goto LABEL_35;
    }
  }
  v32 = v25;
LABEL_35:
  v33 = 8LL;
  v34 = v30 == (ADDRESS_FAMILY)v31;
  v35 = 4LL;
LABEL_36:
  if ( !v34 )
    v33 = v35;
  v4 = (_LIST_ENTRY **)((char *)v29 + v33);
LABEL_39:
  if ( !v32 )
  {
    memset(v96, 0, sizeof(v96));
    v96[0] = *(_QWORD *)(v25 + 40);
    v96[3] = v77;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v25 + 48) + 184LL))(v96);
    if ( v25 != v8 )
      InetDereferenceAf(v25);
    v65 = v90;
    v90[2] = 0LL;
    v90[0] = *(_QWORD *)(v8 + 40);
    v90[1] = v82;
LABEL_109:
    (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v65, v23);
    v66 = -1073741305;
LABEL_149:
    InetDereferenceAf(v8);
    return v66;
  }
  v36 = KfRaiseIrql(2u);
  sin6_port = v5[1].sin6_port;
  NewIrqla = v36;
  v80 = v5->sin6_port;
  v76 = v80;
  v79 = sin6_port;
  v102 = sin6_port;
  v38 = *(_QWORD *)(v77 + 48);
  if ( !v38 )
    LODWORD(v38) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(v77 + 16),
                     *(unsigned __int16 *)(v32 + 72),
                     *(unsigned __int16 *)(v32 + 72));
  v39 = *(unsigned __int16 *)(v32 + 72);
  if ( *(_WORD *)(v32 + 24) == 23 )
  {
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v4, v39, 0LL) ^ v38;
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v102, 2LL, 32LL);
    v42 = 34LL;
  }
  else
  {
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v4, v39, 0LL) ^ v38;
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v102, 2LL, 8LL);
    v42 = 10LL;
  }
  v43 = v41 ^ v40;
  v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v76, 2LL, v42);
  Signature = v44 ^ (unsigned int)v43 | 0x80000000LL;
  v78 = PartitionMask;
  v85 = (unsigned __int16)(v44 ^ v43);
  v45 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v85 & PartitionMask));
  v46 = (PKSPIN_LOCK)*v45;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v45)->Flags, &LockHandle);
  v47 = 0;
  if ( *((int *)v46 + 2) >= 0 )
  {
    v48 = v46 + 8;
    do
    {
      while ( *v48 )
        ;
      ++v47;
      v48 += 16;
    }
    while ( v47 <= *((_DWORD *)v46 + 2) );
  }
  if ( v78 != PartitionMask )
  {
    v68 = v85;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v69 = PartitionMask;
      v45 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v68 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v45, &LockHandle);
    }
    while ( v69 != PartitionMask );
    v8 = v86;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v45[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v45[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v79 && *((_WORD *)p_Blink + 56) == v80 && p_Blink[2] == (_LIST_ENTRY *)v32 )
    {
      v51 = p_Blink[3];
      if ( v51->Flink[1].Flink == *(_LIST_ENTRY **)(v77 + 16) )
      {
        Flink = v51[1].Flink;
        if ( *(_WORD *)(v32 + 24) == 23 )
        {
          if ( Flink->Blink != v4[1] )
            continue;
          v53 = Flink->Flink == *v4;
        }
        else
        {
          v53 = LODWORD(Flink->Flink) == *(_DWORD *)v4;
        }
        if ( v53 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_59;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_59:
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
    {
      if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 64);
      }
      else
      {
        p_Blink[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
  }
  else
  {
    v70 = v77;
    v71 = TcpFindAndReferenceSynTcb(v32, v77, v5->sin6_port, (_DWORD)v4, v5[1].sin6_port);
    v72 = (KSPIN_LOCK *)v71;
    if ( v71 )
    {
      if ( (*(_BYTE *)(v71 + 130) & 1) != 0 )
        TcbConnectionObject = TcpGetSynTcbConnectionObject(v71, a1, a2 + 40);
      else
        TcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v72);
      TcpDereferenceSynTcb(v72);
    }
    else
    {
      v73 = TcpFindAndReferenceTimeWaitTcb(v32, v70, v5->sin6_port, (_DWORD)v4, v5[1].sin6_port);
      v75 = v73;
      if ( v73 )
      {
        if ( *(_BYTE *)(v73 + 69) )
          TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v74, a1, a2 + 40);
        else
          TcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v75 + 56));
        TcpDereferenceTimeWaitTcb(v75);
      }
      else
      {
        TcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 80) = 0;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
  }
  KeLowerIrql(NewIrqla);
  memset(v97, 0, 0x30uLL);
  v97[0] = *(_QWORD *)(v25 + 40);
  v97[3] = v77;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v25 + 48) + 184LL))(v97);
  if ( v32 != v25 )
    InetDereferenceAf(v32);
  if ( v25 != v8 )
    InetDereferenceAf(v25);
  v91[2] = 0LL;
  v91[0] = *(_QWORD *)(v8 + 40);
  v91[1] = v82;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 256LL))(v91);
  v55 = *(_QWORD *)(v8 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v55
                                    + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v55 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v8);
  }
  return TcbConnectionObject;
}
