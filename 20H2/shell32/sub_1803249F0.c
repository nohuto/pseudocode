/*
 * XREFs of sub_1803249F0 @ 0x1803249F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

HRESULT __fastcall sub_1803249F0(__int64 a1, __int64 a2, IUnknown *a3)
{
  void **v3; // rbx

  v3 = (void **)(a1 + 16);
  sub_180071A98((__int64 *)(a1 + 16));
  return SHGetItemFromObject(a3, &stru_1805F46A0, v3);
}
