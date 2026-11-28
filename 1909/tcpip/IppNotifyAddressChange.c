/*
 * XREFs of IppNotifyAddressChange @ 0x1C009707C
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002143C (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectInterface @ 0x1C0085D14 (IppDisconnectInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 *     IppUpdateZoneIndices @ 0x1C009931C (IppUpdateZoneIndices.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     IppDadFailed @ 0x1C01862EC (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0097190 (IppTraceAddressChangeNotificationEvent.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  __int64 v6; // rsi
  __int64 result; // rax
  bool v8; // zf
  __int64 v9; // r10
  _BYTE v10[24]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-30h]

  v6 = **(_QWORD **)(a1 + 8);
  result = 0LL;
  v8 = *(_DWORD *)(a1 + 104) == 4;
  memset(v10, 0, sizeof(v10));
  v11 = 0;
  if ( !v8 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v6 + 40) + 28LL),
               (__int64)v10,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v6 + 64) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v6 + 80, v9);
      result = IppTraceAddressChangeNotificationEvent(a1, a3);
      if ( IppWolDebugEnabled )
      {
        if ( a2 == 2 )
          *(_BYTE *)(a1 + 200) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 200) |= 2u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        return McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 200) |= 4u;
  }
  return result;
}
