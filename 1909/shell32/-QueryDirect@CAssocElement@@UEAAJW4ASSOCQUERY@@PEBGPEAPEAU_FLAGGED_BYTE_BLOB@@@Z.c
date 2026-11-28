/*
 * XREFs of ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180202B90
 * Callers:
 *     ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180202BD0 (-QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___ @ 0x180200694 (CAssocElement--_QuerySourceAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___.c)
 */

__int64 __fastcall CAssocElement::QueryDirect(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny__lambda_6ca87cf0d7707ba615fb84f743c4b562___(a1 - 8, a2, a2, a3, v5);
}
