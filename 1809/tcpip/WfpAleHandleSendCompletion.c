/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C0162694
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0164060 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C008BF10 (Ipv6AddressType.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAcquirePeerInformation @ 0x1C009E4BC (WfpAleAcquirePeerInformation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleConnectCompletionNotification @ 0x1C015E294 (WfpAleConnectCompletionNotification.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C01612FC (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C016150C (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  KSPIN_LOCK *v4; // r13
  char *v5; // rsi
  int v6; // ebp
  volatile signed __int32 *v7; // rsi
  unsigned __int16 v8; // dx
  int v9; // r12d
  char v10; // r8
  __int16 *v11; // rcx
  char v12; // al
  char v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rbx
  _SLIST_ENTRY v18; // [rsp+70h] [rbp-C8h]
  _SLIST_ENTRY *v19; // [rsp+90h] [rbp-A8h]
  _SLIST_ENTRY *Next; // [rsp+A8h] [rbp-90h]
  char v21; // [rsp+C0h] [rbp-78h]
  _BYTE v22[7]; // [rsp+C1h] [rbp-77h] BYREF
  _DWORD v23[10]; // [rsp+C8h] [rbp-70h] BYREF

  memset(v23, 0, sizeof(v23));
  v4 = *(KSPIN_LOCK **)(a2 + 504);
  v5 = (char *)&ListEntry[15].Next + 4;
  Next = ListEntry[20].Next;
  v19 = ListEntry[17].Next;
  v18 = ListEntry[16];
  BYTE1(ListEntry[5].Next) = 0;
  v6 = WfpAleReauthorizeOutboundConnection(
         (__int64)v4,
         *(_WORD *)(a2 + 40),
         *(_DWORD *)(a2 + 24),
         a2,
         0,
         *((_QWORD *)&ListEntry[13].Next + 1),
         (unsigned __int16)ListEntry[14].Next,
         (unsigned int *)((char *)&ListEntry[14].Next + 2),
         WORD1(ListEntry[15].Next),
         *(_QWORD *)(a2 + 72),
         (__int64)&ListEntry[15].Next + 4,
         (__int64)ListEntry,
         0,
         0,
         (__int64)v18.Next,
         *((int *)&v18.Next + 2),
         16,
         0,
         (__int64)v19,
         0LL,
         0LL,
         (__int64)Next,
         v23);
  if ( v6 >= 0 )
  {
    v7 = (volatile signed __int32 *)(a2 + 32);
    if ( (*(_DWORD *)(a2 + 32) & 0x4000) != 0 )
    {
      v8 = *(_WORD *)(a2 + 40);
      *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
      if ( !WfpAleAcquirePeerInformation(
              (__int64)v4,
              v8,
              (__int64)&ListEntry[14].Next + 2,
              WORD1(ListEntry[15].Next),
              (_QWORD *)(a2 + 224)) )
        _InterlockedOr(v7, 0x10000u);
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_2628155704_63076217_FeatureDescriptorDetails) )
      {
        v21 = BYTE1(ListEntry[5].Next);
        v9 = *v7 & 0x8000;
        WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
        BYTE1(ListEntry[5].Next) = v10;
        v6 = WfpAleSecureSocketAdd(
               a2,
               *(_WORD *)(a2 + 40),
               (__int64)WfpAlepAuthorizeSendSecureCompletion,
               ListEntry,
               (_SLIST_ENTRY **)((char *)&ListEntry[14].Next + 2));
        if ( v6 >= 0 )
          return;
        BYTE1(ListEntry[5].Next) = v21;
        if ( !v9 )
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 0);
      }
      else
      {
        v6 = WfpAleSecureSocketAdd(
               a2,
               *(_WORD *)(a2 + 40),
               (__int64)WfpAlepAuthorizeSendSecureCompletion,
               ListEntry,
               (_SLIST_ENTRY **)((char *)&ListEntry[14].Next + 2));
        if ( v6 >= 0 )
        {
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
          BYTE1(ListEntry[5].Next) = v13;
          return;
        }
      }
    }
    v5 = (char *)&ListEntry[15].Next + 4;
  }
  if ( !BYTE1(ListEntry[5].Next) )
  {
    if ( v6 < 0
      || ((v11 = (__int16 *)&ListEntry[14].Next + 1, *(_WORD *)(a2 + 40) != 2)
        ? (v12 = Ipv6AddressType(v11))
        : (v12 = Ipv4AddressType((const UCHAR *)v11)),
          (v6 = WfpAleConnectCompletionNotification(
                  (__int64)v4,
                  a2,
                  *(_DWORD *)(a2 + 24),
                  *((_QWORD *)&ListEntry[13].Next + 1),
                  (unsigned __int16)ListEntry[14].Next,
                  (unsigned int *)((char *)&ListEntry[14].Next + 2),
                  WORD1(ListEntry[15].Next),
                  *(_DWORD *)(a2 + 28),
                  v12,
                  1,
                  (__int64)v5,
                  0LL,
                  v22),
           v6 < 0)
       || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint(v4, a2);
    }
    WfpAlepAuthorizeCompletionCommon(ListEntry, (unsigned int)v6);
    IppDereferenceLocalAddress(*((_QWORD *)&ListEntry[13].Next + 1));
    v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v15 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v16 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v14 < *(_DWORD *)authorizeContextPPLookasideList )
      v16 = v14;
    v17 = *(_QWORD *)(v15 + 8 * v16);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v15 + 8 * v16));
    ++*(_DWORD *)(v17 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v17 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v17 + 56))(ListEntry, v17);
    }
  }
}
