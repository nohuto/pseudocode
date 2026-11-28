/*
 * XREFs of sub_1804A6C00 @ 0x1804A6C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 *     sub_1804A7544 @ 0x1804A7544 (sub_1804A7544.c)
 */

__int64 __fastcall sub_1804A6C00(__int64 a1, __int64 a2, int a3, _WORD *a4)
{
  __int64 result; // rax
  _WORD v8[40]; // [rsp+30h] [rbp-78h] BYREF

  result = sub_1804A7544(a1, a2, v8);
  if ( (int)result >= 0 )
    return sub_1804A69E0(a1, 2, v8, a3, a4);
  return result;
}
