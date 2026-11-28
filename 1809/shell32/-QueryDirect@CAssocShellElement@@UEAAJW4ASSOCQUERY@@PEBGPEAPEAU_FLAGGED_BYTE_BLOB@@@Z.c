/*
 * XREFs of ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x1801FFFD0
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_c19ee050c61391c6cd9bad1369cf5561___ @ 0x1801FDDC8 (CAssocShellElement--_QueryVerb__lambda_c19ee050c61391c6cd9bad1369cf5561___.c)
 */

__int64 __fastcall CAssocShellElement::QueryDirect(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryDirect(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb__lambda_c19ee050c61391c6cd9bad1369cf5561___(a1 - 8, a2, (__int64)a3, &v5);
}
