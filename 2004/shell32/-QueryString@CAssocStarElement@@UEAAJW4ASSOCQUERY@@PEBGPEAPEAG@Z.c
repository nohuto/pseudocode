/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802266D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800103A4 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, unsigned __int16 **a4)
{
  unsigned __int16 **v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 40), a4);
  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(a1 - 8, a2, a3, &v5);
}
