/*
 * XREFs of IppNotifyAddressChange @ 0x1C00A5A24
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectAddresses @ 0x1C009F240 (IppDisconnectAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateZoneIndices @ 0x1C00A4730 (IppUpdateZoneIndices.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C00A5B24 (IppTraceAddressChangeNotificationEvent.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF

  result = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)result;
  if ( *(_DWORD *)(a1 + 104) != 4 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)&v9,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v8);
      result = IppTraceAddressChangeNotificationEvent(a1, a3);
      if ( IppWolDebugEnabled )
      {
        if ( a2 == 2 )
          *(_BYTE *)(a1 + 208) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 208) |= 2u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        return McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 208) |= 4u;
  }
  return result;
}
