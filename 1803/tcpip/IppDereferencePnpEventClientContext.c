/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C007E40C
 * Callers:
 *     IpFlcPnpEvent @ 0x1C007DAF0 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C01470D0 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20408), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 20400) + 16LL));
}
