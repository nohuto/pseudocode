/*
 * XREFs of sub_1801ED6F0 @ 0x1801ED6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F1328 @ 0x1801F1328 (sub_1801F1328.c)
 *     sub_1801FC788 @ 0x1801FC788 (sub_1801FC788.c)
 */

__int64 __fastcall sub_1801ED6F0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = a1 - 328;
  sub_1801F1328((IUnknown *)(a1 - 328));
  sub_1801FC788(v2, 0LL, a2);
  return 0LL;
}
