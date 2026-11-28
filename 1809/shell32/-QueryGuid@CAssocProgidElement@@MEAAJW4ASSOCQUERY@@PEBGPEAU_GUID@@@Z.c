/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180200070
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800068D0 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___ @ 0x1801FD7E8 (CAssocElement--_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___.c)
 *     CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___ @ 0x1801FDCBC (CAssocShellElement--_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  __int64 v4; // r14
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1 - 8;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    result = CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___(a1 - 8, a2, (__int64)a3, v14);
  }
  else
  {
    result = CAssocElement::QueryGuid(a1, a2, a3, a4);
  }
  if ( (int)result < 0 && a2 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v14[0] = v4;
      v14[1] = a4;
      return CAssocElement::_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___(
               v11,
               v10,
               v12,
               v13,
               a2,
               (__int64)a3,
               v14);
    }
  }
  return result;
}
