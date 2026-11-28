/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C0092BAC
 * Callers:
 *     IpFlcPnpEvent @ 0x1C0092AC0 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C01508B0 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22400), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22392) + 16LL));
}
