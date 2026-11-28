/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C0163F24
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0165880 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C005C2F0 (Ipv6AddressType.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0087B68 (WfpAleReauthorizeOutboundConnection.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAleConnectCompletionNotification @ 0x1C015FA30 (WfpAleConnectCompletionNotification.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0162C70 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0162EB4 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0164D90 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleAcquirePeerInformation @ 0x1C016A7F8 (WfpAleAcquirePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  KSPIN_LOCK *v4; // r14
  PSLIST_ENTRY result; // rax
  int v6; // esi
  int v7; // edx
  __int16 *v8; // rcx
  char v9; // al
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  _SLIST_ENTRY v14; // [rsp+70h] [rbp-B8h]
  _SLIST_ENTRY *v15; // [rsp+90h] [rbp-98h]
  _SLIST_ENTRY *Next; // [rsp+A8h] [rbp-80h]
  _BYTE v17[8]; // [rsp+C0h] [rbp-68h] BYREF
  _DWORD v18[10]; // [rsp+C8h] [rbp-60h] BYREF

  memset(v18, 0, sizeof(v18));
  v4 = *(KSPIN_LOCK **)(a2 + 504);
  Next = ListEntry[20].Next;
  v15 = ListEntry[17].Next;
  v14 = ListEntry[16];
  BYTE1(ListEntry[5].Next) = 0;
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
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
                           (__int64)v14.Next,
                           *((int *)&v14.Next + 2),
                           16,
                           0,
                           (__int64)v15,
                           0LL,
                           0LL,
                           (__int64)Next,
                           v18);
  v6 = (int)result;
  if ( (int)result < 0 || (*(_DWORD *)(a2 + 32) & 0x4000) == 0 )
    goto LABEL_25;
  v7 = *(unsigned __int16 *)(a2 + 40);
  *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
  if ( !WfpAleAcquirePeerInformation((_DWORD)v4, v7, (int)ListEntry + 226, WORD1(ListEntry[15].Next), a2 + 224) )
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x10000u);
  result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                           a2,
                           *(_WORD *)(a2 + 40),
                           (__int64)WfpAlepAuthorizeSendSecureCompletion,
                           ListEntry,
                           (_SLIST_ENTRY **)((char *)&ListEntry[14].Next + 2));
  v6 = (int)result;
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x8000u);
    BYTE1(ListEntry[5].Next) = 1;
  }
  else
  {
LABEL_25:
    if ( !BYTE1(ListEntry[5].Next) )
    {
      if ( v6 < 0
        || ((v8 = (__int16 *)&ListEntry[14].Next + 1, *(_WORD *)(a2 + 40) != 2)
          ? (v9 = Ipv6AddressType(v8))
          : (v9 = Ipv4AddressType((const UCHAR *)v8)),
            (v6 = WfpAleConnectCompletionNotification(
                    (__int64)v4,
                    a2,
                    *(_DWORD *)(a2 + 24),
                    *((_QWORD *)&ListEntry[13].Next + 1),
                    (unsigned __int16)ListEntry[14].Next,
                    (unsigned int *)((char *)&ListEntry[14].Next + 2),
                    WORD1(ListEntry[15].Next),
                    *(_DWORD *)(a2 + 28),
                    v9,
                    1,
                    (__int64)&ListEntry[15].Next + 4,
                    0LL,
                    v17),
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
      v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v11 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v12 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v10 < *(_DWORD *)authorizeContextPPLookasideList )
        v12 = v10;
      v13 = *(_QWORD *)(v11 + 8 * v12);
      if ( !*(_BYTE *)(v13 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v11 + 8 * v12));
      ++*(_DWORD *)(v13 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v13 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry, v13);
      }
    }
  }
  return result;
}
