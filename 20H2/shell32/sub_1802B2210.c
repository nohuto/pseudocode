/*
 * XREFs of sub_1802B2210 @ 0x1802B2210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B5454 @ 0x1802B5454 (sub_1802B5454.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 */

__int64 __fastcall sub_1802B2210(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  sub_18045A2E0(a1);
  *a5 &= (unsigned int)sub_1802B5454(a2, 0LL) != 0 ? 4 : 0;
  *(_DWORD *)(a1 + 64) = *a5;
  return 0LL;
}
