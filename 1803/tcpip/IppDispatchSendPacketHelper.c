/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C0014410
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     ShimIpPacketOutV4 @ 0x1C0011E48 (ShimIpPacketOutV4.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     ShimIpPacketOutV6 @ 0x1C0076368 (ShimIpPacketOutV6.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     IppLoopbackEnqueue @ 0x1C008D00C (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0154C34 (IppCreateSubInterfaceSplitList.c)
 *     IppForwardMulticastPackets @ 0x1C0168568 (IppForwardMulticastPackets.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02157C8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C021836C (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0220390 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0226AE4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0226AF4 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r12
  char v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  __int64 result; // rax
  unsigned int v11; // r13d
  const void *v12; // r14
  volatile signed __int32 *v13; // rdi
  size_t v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v18; // r15
  _LIST_ENTRY **p_Blink; // rbx
  bool v20; // zf
  __int64 v21; // rbx
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int128 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  KSPIN_LOCK **v32; // r12
  KSPIN_LOCK *v33; // rax
  __int64 v34; // r13
  __int64 v35; // rdi
  struct _NET_BUFFER *v36; // rcx
  ULONG v37; // edx
  __int64 v38; // r14
  __int64 v39; // rsi
  __int64 *v40; // rbx
  struct _NET_BUFFER *v41; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v43; // rsi
  struct _NET_BUFFER *v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rsi
  __int64 v47; // rcx
  char *v48; // rax
  KSPIN_LOCK **v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // eax
  __int64 **v53; // rsi
  int v54; // r14d
  __int64 **v55; // rcx
  char v56; // bl
  __int64 v57; // rcx
  __int64 v58; // rdi
  KSPIN_LOCK *v59; // rdx
  int v60; // eax
  int v61; // r14d
  int v62; // r12d
  bool v63; // bl
  int *v64; // rbx
  int v65; // eax
  __int64 DpcTimeCount; // rcx
  int *v67; // rax
  __int64 v68; // r8
  unsigned int *v69; // rdx
  int v70; // eax
  BOOL v71; // r14d
  int v72; // r13d
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v77; // rcx
  _DWORD *v78; // rbx
  __int64 v79; // rcx
  KIRQL v80; // al
  __int64 v81; // rdx
  unsigned int v82; // ecx
  KIRQL v83; // bl
  char v84; // al
  __int64 v85; // rbx
  __int64 v86; // rdi
  __int64 v87; // rbx
  __int64 v88; // rdi
  KIRQL v89; // bl
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v91; // [rsp+50h] [rbp-B0h]
  char v92; // [rsp+50h] [rbp-B0h]
  char v93; // [rsp+51h] [rbp-AFh]
  bool v94; // [rsp+51h] [rbp-AFh]
  char v95; // [rsp+52h] [rbp-AEh]
  __int64 *v97; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v98; // [rsp+68h] [rbp-98h]
  __int64 v99; // [rsp+70h] [rbp-90h]
  int v100; // [rsp+78h] [rbp-88h] BYREF
  __int64 v101; // [rsp+80h] [rbp-80h]
  __int64 v102; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v103; // [rsp+90h] [rbp-70h]
  __int64 v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v106; // [rsp+A8h] [rbp-58h]
  __int64 v107; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK **v108; // [rsp+B8h] [rbp-48h]
  __int64 v109; // [rsp+C0h] [rbp-40h]
  _QWORD v110[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 Parameter; // [rsp+D8h] [rbp-28h] BYREF
  KIRQL v112; // [rsp+E0h] [rbp-20h]
  char v113[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v114; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+148h] [rbp+48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+160h] [rbp+60h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v120; // [rsp+178h] [rbp+78h] BYREF

  v2 = *(_QWORD *)(a2 + 216);
  v3 = a1;
  v4 = 1;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = a2;
  v109 = a2;
  v7 = *(_QWORD *)(v2 + 8);
  v95 = 1;
  v8 = *(_DWORD *)v5;
  v107 = v5;
  v102 = v7;
  if ( v8 == 1701736521 )
  {
    v9 = v5;
    if ( *(_DWORD *)(v5 + 36) != 3 || *(int *)(v3 + 17600) >= 1 )
      goto LABEL_168;
    return IppDiscardSendPackets(v3, a2, 129, 1, 1, 0);
  }
  if ( v8 != 1634496585 )
    return IppFragmentPackets(v3);
  v11 = *(_DWORD *)(v5 + 24);
  if ( v11 != 4 )
  {
    if ( v11 != 3 )
      goto LABEL_35;
    if ( *(int *)(v3 + 17600) < 1 )
      return IppDiscardSendPackets(v3, a2, 129, 1, 1, 0);
  }
  v12 = **(const void ***)(v5 + 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 288), &LockHandle);
  while ( *(_DWORD *)(v7 + 296) )
    ;
  v103 = *(KSPIN_LOCK **)(v7 + 336);
  v13 = (volatile signed __int32 *)v103;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v102 + 40LL) + 16LL) + 6LL);
  v104 = 0LL;
  v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, v14);
  v16 = RtlCompute37Hash(v15, v102 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v103 + 2);
  if ( !KeTestSpinLock(v103) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v103 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v103, &v116);
    _InterlockedIncrement((volatile signed __int32 *)v103 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v103 + 2), v16, &Context);
  if ( NextEntryHashTable )
  {
    v18 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v102
        && !memcmp(p_Blink + 26, v12, v14)
        && (!v18 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v18 + 64)) )
      {
        v18 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v103 + 2), &Context);
    }
    while ( NextEntryHashTable );
    v13 = (volatile signed __int32 *)v103;
    v20 = v18 == 0;
    v104 = v18;
    v21 = v18;
    v6 = v109;
    if ( !v20 )
    {
      if ( *(_DWORD *)(v21 + 4) == 1 )
      {
        v22 = *(_BYTE *)(v21 + 69);
        if ( (v22 & 1) == 0 && (v22 & 8) != 0 )
        {
          v23 = v102;
          _InterlockedDecrement((volatile signed __int32 *)(v102 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v102 + 336) + 56LL));
          if ( *(int *)(v102 + 308) < 0 )
            *(_DWORD *)(v102 + 308) = 0;
          v24 = *(_QWORD *)(v23 + 336);
          if ( *(int *)(v24 + 56) < 0 )
            *(_DWORD *)(v24 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
    }
  }
  else
  {
    v21 = 0LL;
  }
  _InterlockedDecrement(v13 + 2);
  v7 = v102;
  if ( !v21 )
  {
    v21 = IppCreateAndInitializeNeighbor(v102, 0LL, v12, v11);
    v104 = v21;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v21 )
  {
    v3 = a1;
    v5 = v107;
LABEL_35:
    v28 = *(_QWORD *)(v5 + 8);
    if ( v28 == v7 || (unsigned __int8)IppForwardPackets(v3, v7, v28, v6, v5, 0, 0, (__int64)&v100) )
    {
      result = IppCreateLoopbackSplitList(v6, 0LL, v3, &v97);
      if ( (_BYTE)result )
        result = IppCompleteAndFreePacketList(v6, 0LL);
      if ( v97 )
      {
        LOBYTE(v29) = 1;
        return IppLoopbackEnqueue(&v97, v3, v29);
      }
      return result;
    }
    if ( v100 != 257 )
      return IppDiscardSendPackets(v3, v6, v100, 1, 1, 0);
    return IppCompleteAndFreePacketList(v6, 0LL);
  }
  if ( *(_QWORD *)(v107 + 8) != v102 )
  {
    v3 = a1;
    goto LABEL_147;
  }
  v30 = *(_QWORD *)(v6 + 8);
  v93 = 0;
  v91 = 0;
  v98 = &v97;
  v97 = 0LL;
  v31 = *(_QWORD *)(v30 + 144);
  v101 = v30;
  if ( (v31 & 4) != 0 )
  {
    v93 = 1;
  }
  else
  {
    if ( (v31 & 8) == 0 )
      goto LABEL_50;
    v91 = 1;
  }
  if ( *(_DWORD *)(v6 + 248) == 1 )
    *(_BYTE *)(v6 + 178) |= 8u;
LABEL_50:
  v108 = *(KSPIN_LOCK ***)(v30 + 8);
  v32 = v108;
  if ( !v108 )
  {
LABEL_146:
    v3 = a1;
    goto LABEL_147;
  }
  do
  {
    v33 = *v32;
    *v32 = 0LL;
    *(_QWORD *)(v30 + 8) = v32;
    v34 = *(_QWORD *)(v6 + 8);
    v35 = *(unsigned __int16 *)(v6 + 60);
    v103 = v33;
    v36 = *(struct _NET_BUFFER **)(v34 + 8);
    if ( (_DWORD)v35 )
    {
      v37 = v35 + v36->CurrentMdlOffset;
      if ( v37 >= *(_DWORD *)(v36->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v36, v35, 0, 0LL);
      }
      else
      {
        v36->DataOffset += v35;
        v36->DataLength -= v35;
        v36->CurrentMdlOffset = v37;
      }
    }
    v38 = *(_QWORD *)(v6 + 8);
    v39 = NetioAllocateAndReferenceCloneNetBufferList(v38, 0LL, v26, v27);
    if ( v39 )
    {
      v40 = (__int64 *)IppCopyPacket(a1, v6);
      if ( v40 )
      {
        *(_DWORD *)(v39 + 136) |= *(_DWORD *)(v38 + 136) & 0x41000000;
        v40[1] = v39;
      }
      else
      {
        NetioDereferenceNetBufferList(v39, 0LL);
      }
    }
    else
    {
      v40 = 0LL;
    }
    v41 = *(struct _NET_BUFFER **)(v34 + 8);
    CurrentMdlOffset = v41->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v35 )
    {
      NdisRetreatNetBufferDataStart(v41, v35, 0, NetioAllocateMdl);
    }
    else
    {
      v41->DataOffset -= v35;
      v41->DataLength += v35;
      v41->CurrentMdlOffset = CurrentMdlOffset - v35;
    }
    if ( v40 )
    {
      v43 = v40[1];
      v44 = *(struct _NET_BUFFER **)(v43 + 8);
      v45 = v44->CurrentMdlOffset;
      if ( v45 < (unsigned int)v35 )
      {
        if ( NdisRetreatNetBufferDataStart(v44, v35, 0, NetioAllocateMdl) < 0 )
        {
          IppCompleteAndFreePacketList(v40, 0LL);
          v40 = 0LL;
          goto LABEL_72;
        }
      }
      else
      {
        v44->DataOffset -= v35;
        v44->DataLength += v35;
        v44->CurrentMdlOffset = v45 - v35;
      }
      v46 = *(_QWORD *)(v43 + 8);
      v47 = *(_QWORD *)(v46 + 8);
      if ( (*(_BYTE *)(v47 + 10) & 5) != 0 )
        v48 = *(char **)(v47 + 24);
      else
        v48 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v47, 0, MmCached, 0LL, 0, 0x40000000u);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(v34 + 8) + 32LL),
        *(unsigned int *)(*(_QWORD *)(v34 + 8) + 40LL),
        &v48[*(unsigned int *)(v46 + 16)],
        v35,
        v113);
    }
LABEL_72:
    v49 = v108;
    *v32 = v103;
    *(_QWORD *)(v101 + 8) = v49;
    if ( !v40 )
    {
      if ( v97 )
      {
        IppCompleteAndFreePacketList(v97, 0LL);
        v97 = 0LL;
        v98 = &v97;
      }
      goto LABEL_146;
    }
    v50 = v40[1];
    v51 = *(_QWORD *)(v50 + 144);
    v99 = v51;
    if ( v93 )
    {
      v52 = v51 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( !v91 )
        goto LABEL_78;
      v52 = v51 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v99) = v52;
    *(_QWORD *)(v50 + 144) = v99;
LABEL_78:
    v30 = v101;
    v40[2] = 0LL;
    v40[3] = 0LL;
    *v98 = v40;
    v98 = (__int64 **)v40;
    v32 = (KSPIN_LOCK **)*v32;
  }
  while ( v32 );
  v53 = (__int64 **)v97;
  if ( !v97 )
    goto LABEL_146;
  v54 = 0;
  v106 = &v105;
  v105 = 0LL;
  v95 = 0;
LABEL_81:
  LODWORD(v101) = v54;
  while ( v53 )
  {
    v55 = &v97;
    v97 = *v53;
    *v53 = 0LL;
    v92 = 0;
    if ( v98 != v53 )
      v55 = v98;
    v98 = v55;
    v56 = *((_BYTE *)v53 + 88);
    v57 = (__int64)v53[27];
    v58 = (__int64)v53[1];
    v59 = (KSPIN_LOCK *)v53[26][1];
    v60 = 0;
    *((_BYTE *)v53 + 177) &= ~0x40u;
    v61 = *((_DWORD *)v53 + 47);
    v62 = *((unsigned __int16 *)v53 + 30);
    if ( (int *)a1 != &Ipv4Global )
      v60 = 41;
    v103 = v59;
    v63 = (v56 & 4) != 0;
    LODWORD(v99) = v60;
    v94 = v63;
    v108 = (KSPIN_LOCK **)v57;
    if ( KeGetCurrentIrql() == 2 )
    {
      v64 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v65 = *v64;
      if ( *v64 )
      {
        switch ( v65 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            DpcTimeCount = WatchdogInformation.DpcTimeCount;
            v67 = v64 + 20;
            break;
          case 2:
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v67 = v64 + 16;
            break;
          case 3:
            ++v64[26];
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v67 = v64 + 2;
            break;
          default:
LABEL_97:
            v57 = (__int64)v108;
            v63 = v94;
            v59 = v103;
            v92 = 1;
            goto LABEL_98;
        }
      }
      else
      {
        *v64 = 3;
        *((_QWORD *)v64 + 7) = 0LL;
        *((_QWORD *)v64 + 8) = 0LL;
        *((_QWORD *)v64 + 9) = 0LL;
        *((_QWORD *)v64 + 10) = 0LL;
        *((_QWORD *)v64 + 11) = 0LL;
        *((_QWORD *)v64 + 12) = 0LL;
        v67 = v64 + 2;
        *((_QWORD *)v64 + 1) = 0LL;
        *((_QWORD *)v64 + 2) = 0LL;
        *((_QWORD *)v64 + 3) = 0LL;
        *((_QWORD *)v64 + 4) = 0LL;
        *((_QWORD *)v64 + 5) = 0LL;
        *((_QWORD *)v64 + 6) = 0LL;
        v64[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      *((_QWORD *)v67 + 4) = DpcTimeCount;
      goto LABEL_97;
    }
LABEL_98:
    v68 = (__int64)v59;
    v69 = (unsigned int *)(v53 + 28);
    if ( (int *)a1 == &Ipv4Global )
      v70 = ShimIpPacketOutV4(v57, v69, v68, 0, v62, v61, 1500, 1, v58);
    else
      v70 = ShimIpPacketOutV6(v57, (_DWORD)v69, v68, 0, v62, v61, 1500, 1, v58);
    v71 = v63;
    v72 = v70;
    *(_QWORD *)&v25 = WfpNblInfoGet(v58);
    if ( (_QWORD)v25 )
    {
      if ( (PVOID)v25 != MmBadPointer )
      {
        v73 = *(_QWORD *)(v25 + 24);
        if ( v73 )
        {
          if ( !(unsigned int)IPSecIsPacketContextOutbound(*(_QWORD *)(v25 + 24)) )
          {
            IPSecCleanupInboundPacketState(v58);
            goto LABEL_118;
          }
          v74 = *(_QWORD *)(v73 + 504);
          if ( v74 )
          {
            IPSecUnPendPacket(0LL, v74, 0LL);
            *(_QWORD *)(v73 + 504) = 0LL;
          }
          if ( !(unsigned int)IPSecIsInboundContextTunnel(v73) || v72 )
          {
            v77 = v58;
LABEL_117:
            IPSecCleanupOutboundPacketState(v77);
            goto LABEL_118;
          }
          if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
            && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v75, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v58);
            _InterlockedIncrement64(&qword_1C01E5D30);
            goto LABEL_118;
          }
          IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v73);
          v77 = v58;
          if ( IsOutboundTunnelContextAllowOutboundClear )
            goto LABEL_117;
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v58, 1500LL, v71) )
            v72 = IpSecOutboundPktTunnelProcessingCommon((unsigned int)v99, v71, v58, 0LL);
        }
      }
    }
LABEL_118:
    if ( v58 )
      *(_DWORD *)(v58 + 136) &= ~0x800000u;
    if ( v92 )
    {
      v78 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      LODWORD(v25) = *v78;
      if ( *v78 == 1 )
      {
        memset(&v120, 0, sizeof(v120));
        KeQueryDpcWatchdogInformation(&v120);
        LODWORD(v25) = v120.DpcTimeCount;
        v79 = 20LL;
      }
      else if ( (_DWORD)v25 == 2 )
      {
        v79 = 16LL;
        LODWORD(v25) = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        if ( (_DWORD)v25 != 3 )
          goto LABEL_130;
        --v78[26];
        LODWORD(v25) = MEMORY[0xFFFFF78000000008];
        if ( !v78[26] )
          *v78 = 0;
        v79 = 2LL;
      }
      v78[v79 + 10] += v25 - v78[v79 + 8];
    }
LABEL_130:
    if ( v72 < 1 )
    {
      v54 = v101 + 1;
      *v106 = (__int64)v53;
      v106 = (__int64 *)v53;
      v53[1][34] = *((unsigned int *)v103 + 2);
      v53 = (__int64 **)v97;
      goto LABEL_81;
    }
    if ( (unsigned int)(v72 - 1) <= 1 )
      *((_DWORD *)v53[1] + 35) = -1073741285;
    IppCompleteAndFreePacketList(v53, 0LL);
    v53 = (__int64 **)v97;
    v54 = v101;
  }
  v6 = v109;
  v3 = a1;
  if ( v105 )
  {
    v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 18168));
    v82 = *(_DWORD *)(a1 + 18176);
    v83 = v80;
    if ( v82 <= *(_DWORD *)(a1 + 17632) )
    {
      if ( v105 )
      {
        **(_QWORD **)(a1 + 18160) = v105;
        *(_QWORD *)(a1 + 18160) = v106;
        v82 = *(_DWORD *)(a1 + 18176);
      }
      v20 = *(_BYTE *)(a1 + 18192) == 0;
      *(_DWORD *)(a1 + 18176) = v82 + v54;
      if ( v20 && !*(_BYTE *)(a1 + 18193) )
      {
        BugCheckOnFailure = *(void **)(a1 + 18200);
        *(_BYTE *)(a1 + 18193) = 1;
        Parameter = a1;
        v112 = v80;
        KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, BugCheckOnFailure);
      }
    }
    else
    {
      LOBYTE(v81) = 1;
      IppCompleteAndFreePacketList(v105, v81);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 18168), v83);
  }
LABEL_147:
  v84 = *(_BYTE *)(v6 + 176);
  if ( (v84 & 0x20) != 0 )
  {
    v85 = *(_QWORD *)(v6 + 200);
    v25 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v20 = *(_DWORD *)(v85 + 136) == 0;
    *(_DWORD *)(v85 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v20 )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v85 + 136)) )
    {
      IppCleanupPathForReuse(v85);
      FsbFree(v85);
    }
    *(_BYTE *)(v6 + 176) &= ~0x20u;
    v84 = *(_BYTE *)(v6 + 176);
  }
  *(_QWORD *)(v6 + 200) = 0LL;
  if ( v84 < 0 )
  {
    v86 = *(_QWORD *)(v6 + 208);
    if ( *(_DWORD *)v86 == 1634496585 )
    {
      if ( *(_DWORD *)(v86 + 24) == 3 )
      {
        v87 = *(_QWORD *)(v86 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v87 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v87 + 384), &v118);
        while ( *(_DWORD *)(v87 + 392) )
          ;
        IppDereferenceLocalMulticastAddressUnderLock(v86);
        KeReleaseInStackQueuedSpinLock(&v118);
        if ( *(int *)(v87 + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v87 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*(PIO_WORKITEM *)(v87 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v87);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v86 + 32), *((_QWORD *)&v25 + 1)) )
      {
        IppCleanupLocalAddress(v86);
      }
    }
    else if ( *(_DWORD *)v86 == 1701736521 )
    {
      IppDereferenceNeighbor(*(_QWORD *)(v6 + 208));
    }
  }
  v9 = v104;
  *(_BYTE *)(v6 + 176) |= 0x80u;
  v7 = v102;
  v5 = v107;
  v4 = v95;
  *(_QWORD *)(v6 + 208) = v9;
LABEL_168:
  v88 = *(_QWORD *)(v9 + 8);
  if ( v88 != v7 )
  {
    if ( (unsigned __int8)IppForwardPackets(v3, v7, v88, v6, v5, 0, 0, (__int64)&v100) )
      goto LABEL_175;
    if ( v100 != 257 )
      return IppDiscardSendPackets(v3, v6, v100, v4, 1, 0);
    return IppCompleteAndFreePacketList(v6, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 44) + *(_QWORD *)(v6 + 272)) )
    return IppDiscardSendPackets(v3, v6, 128, v4, 1, 0);
LABEL_175:
  if ( (*(_BYTE *)(v7 + 402) & 8) != 0 && *(_DWORD *)(v6 + 248) == 3 )
  {
    v110[0] = 0LL;
    v110[1] = v110;
    v89 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v6, v110);
    KeLowerIrql(v89);
    if ( v110[0] )
      IppFragmentPackets(v3);
  }
  if ( *(_DWORD *)(v88 + 32) > 1u && (unsigned int)(*(_DWORD *)(v6 + 248) - 3) <= 1 )
    IppCreateSubInterfaceSplitList(v3, v6, &v114);
  return IppFragmentPackets(v3);
}
