/*
 * XREFs of ?QueryGuid@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180403670
 * Callers:
 *     <none>
 * Callees:
 *     CAssocArray::_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___ @ 0x1804029A8 (CAssocArray--_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___.c)
 */

__int64 __fastcall CAssocArray::QueryGuid(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  *a4 = GUID_NULL;
  return CAssocArray::_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___(a1, a2, a3, &v5);
}
