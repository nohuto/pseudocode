/*
 * XREFs of ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180200010
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_f136026159824ca4c94e5fb7ba11b601___ @ 0x1801FDE50 (CAssocShellElement--_QueryVerb__lambda_f136026159824ca4c94e5fb7ba11b601___.c)
 */

__int64 __fastcall CAssocShellElement::QueryDword(__int64 a1, unsigned int a2, const WCHAR *a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryDword(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb__lambda_f136026159824ca4c94e5fb7ba11b601___(a1 - 8, a2, (__int64)a3, &v5);
}
