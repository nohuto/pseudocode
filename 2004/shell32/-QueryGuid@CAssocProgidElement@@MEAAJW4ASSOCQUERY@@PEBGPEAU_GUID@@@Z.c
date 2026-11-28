/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800242A0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800073E0 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___ @ 0x1802238B0 (CAssocElement--_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___.c)
 *     ??$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@Z @ 0x180223BBC (--$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, __int64 a2, __int64 a3, GUID *a4)
{
  __int64 v4; // r14
  int v7; // ebx
  __int64 result; // rax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v7 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    result = CAssocShellElement::_QueryVerb<_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_>(a1 - 8, a2, a3, v14);
  }
  else
  {
    result = CAssocElement::QueryGuid(a1, a2, a3, a4);
  }
  if ( (int)result < 0 && v7 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v14[0] = v4;
      v14[1] = a4;
      return CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___(
               v11,
               v10,
               v12,
               v13,
               v7,
               a3,
               (__int64)v14);
    }
  }
  return result;
}
