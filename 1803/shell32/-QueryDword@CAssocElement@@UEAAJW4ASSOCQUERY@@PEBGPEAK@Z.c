/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180015550
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1801B8CB0 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___ @ 0x1800152FC (CAssocElement--_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny__lambda_347c1181ff43cecf5cde952d3ad84fa4___(a1 - 8, 786432, a2, a3, v5);
}
