/*
 * XREFs of CTaskbandPin_CreateInstance @ 0x18004BA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin_CreateInstance(__int64 a1)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance();
  else
    return ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance();
}
