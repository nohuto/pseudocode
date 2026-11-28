/*
 * XREFs of CTaskbandPin_CreateInstance @ 0x1803120E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance(a1, a2, a3);
  else
    return ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(0LL, a2, a3);
}
