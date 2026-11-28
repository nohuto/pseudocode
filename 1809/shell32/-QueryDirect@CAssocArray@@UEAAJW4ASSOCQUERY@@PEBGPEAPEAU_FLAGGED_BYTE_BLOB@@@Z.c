/*
 * XREFs of ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180403600
 * Callers:
 *     <none>
 * Callees:
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x180402AFC (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 */

__int64 __fastcall CAssocArray::QueryDirect(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(a1, a2, a3, &v5);
}
