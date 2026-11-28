/*
 * XREFs of CClientExtractIcon_CreateInstance @ 0x180325E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClientExtractIcon_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( !a1 )
    return ATL::CComCreator<ATL::CComObject<CClientExtractIcon>>::CreateInstance(0LL, a2, a3);
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  return 2147746064LL;
}
