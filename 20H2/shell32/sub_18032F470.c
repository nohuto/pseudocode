/*
 * XREFs of sub_18032F470 @ 0x18032F470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18032F470(__int64 a1, int a2, int a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v5 = a3;
  return (unsigned int)sub_1800AA970(v3, a2, &v5) == 0 ? 0x80004005 : 0;
}
