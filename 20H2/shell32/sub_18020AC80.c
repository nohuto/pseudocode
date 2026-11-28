/*
 * XREFs of sub_18020AC80 @ 0x18020AC80
 * Callers:
 *     sub_18020D18C @ 0x18020D18C (sub_18020D18C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020AC80(_QWORD *a1, __int64 a2, bool *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_1801E2500(a1, (__int64)L"HasModifiedLocations", &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
