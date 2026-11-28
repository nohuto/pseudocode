/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C008BC5C
 * Callers:
 *     IpFlcPnpEvent @ 0x1C008BB70 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C014FC90 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20296), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 20288) + 16LL));
}
