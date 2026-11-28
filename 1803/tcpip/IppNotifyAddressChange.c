/*
 * XREFs of IppNotifyAddressChange @ 0x1C007D730
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     IppDisconnectAddresses @ 0x1C007D6A4 (IppDisconnectAddresses.c)
 *     IppUpdateZoneIndices @ 0x1C007EB74 (IppUpdateZoneIndices.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C007D7E0 (IppTraceAddressChangeNotificationEvent.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_QWORD *__fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  _QWORD *result; // rax
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r10

  result = *(_QWORD **)(a1 + 8);
  v7 = *result;
  if ( (*(_BYTE *)(*result + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      result[2] = a1;
      result[1] = IppNotifyAddressChangeAtPassive;
      *((_DWORD *)result + 6) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v9);
      result = (_QWORD *)IppTraceAddressChangeNotificationEvent(a1, a3);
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        return (_QWORD *)McTemplateK0z(
                           &MICROSOFT_TCPIP_PROVIDER_Context,
                           &TCPIP_MEMORY_FAILURES,
                           v8,
                           L"address change notify workitem (IPNG)");
      }
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 200) |= 4u;
  }
  return result;
}
