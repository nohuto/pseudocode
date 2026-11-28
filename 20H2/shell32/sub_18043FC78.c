/*
 * XREFs of sub_18043FC78 @ 0x18043FC78
 * Callers:
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 * Callees:
 *     sub_1800C00C0 @ 0x1800C00C0 (sub_1800C00C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043FC78(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  v5 = sub_1801E2500(a1, a2, &pvar);
  if ( v5 >= 0 )
    v5 = sub_1800C00C0(&pvar, a4);
  PropVariantClear(&pvar);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
