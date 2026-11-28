/*
 * XREFs of CStartMenuPin_CreateInstance @ 0x1800168C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin_CreateInstance(__int64 a1)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance();
  else
    return ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance();
}
