/*
 * XREFs of sub_1802B61A0 @ 0x1802B61A0
 * Callers:
 *     ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x1800550F0 (--$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z.c)
 *     sub_1800553D0 @ 0x1800553D0 (sub_1800553D0.c)
 *     sub_180063CF0 @ 0x180063CF0 (sub_180063CF0.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_1800AEF10 @ 0x1800AEF10 (sub_1800AEF10.c)
 *     sub_1800AF270 @ 0x1800AF270 (sub_1800AF270.c)
 *     sub_1800AF340 @ 0x1800AF340 (sub_1800AF340.c)
 *     sub_1801069A0 @ 0x1801069A0 (sub_1801069A0.c)
 * Callees:
 *     sub_1802275CC @ 0x1802275CC (sub_1802275CC.c)
 */

__int64 sub_1802B61A0(int a1, int a2, int a3, int a4, const char *a5, ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  return sub_1802275CC(a1, a2, a3, a4, v6, retaddr, 1, a4, (__int64)a5, (__int64)va);
}
