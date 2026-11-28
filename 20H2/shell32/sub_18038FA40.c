/*
 * XREFs of sub_18038FA40 @ 0x18038FA40
 * Callers:
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038FA40(_QWORD *a1, __int64 a2, LONG *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_1801E2500(a1, (__int64)L"OSVersion", &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
