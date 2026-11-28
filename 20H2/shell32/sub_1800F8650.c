/*
 * XREFs of sub_1800F8650 @ 0x1800F8650
 * Callers:
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800F8704 @ 0x1800F8704 (sub_1800F8704.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802CE770 @ 0x1802CE770 (sub_1802CE770.c)
 *     sub_1802CE828 @ 0x1802CE828 (sub_1802CE828.c)
 */

__int64 __fastcall sub_1800F8650(__int64 a1, _BYTE *a2, _WORD *a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  _BYTE *v8; // rbx
  __int64 v10; // rcx
  unsigned int v11; // edi
  _BYTE v13[528]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && (unsigned __int8)sub_1802CE828(a1, a2, v13) )
  {
    if ( *a6 )
      return (unsigned int)sub_180055790(a3, 260LL, (__int64)v13);
    v8 = v13;
  }
  v11 = sub_1800F8704(a1, (_DWORD)v8, (_DWORD)a3, 260, *(_BYTE *)(a1 + 684));
  if ( a5 && v8 && (unsigned __int8)sub_1802CE770(v10, v8, a3) )
  {
    *a7 = 1;
    v11 = 0;
    *a6 = 1;
  }
  return v11;
}
