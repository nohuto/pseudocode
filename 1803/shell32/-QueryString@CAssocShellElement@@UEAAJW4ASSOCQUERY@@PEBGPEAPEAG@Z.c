/*
 * XREFs of ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18014CDD0
 * Callers:
 *     <none>
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180014F38 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 */

__int64 __fastcall CAssocShellElement::QueryString(__int64 a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString(a1, a2, (__int64)a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
           (CAssocShellElement *)(a1 - 8),
           a2,
           a3,
           &v5);
}
