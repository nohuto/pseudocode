/*
 * XREFs of sub_18032E8B4 @ 0x18032E8B4
 * Callers:
 *     sub_18032DFAC @ 0x18032DFAC (sub_18032DFAC.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 *     sub_180336000 @ 0x180336000 (sub_180336000.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032E8B4(__int64 a1)
{
  void *v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)(a1 + 8) = 0LL;
}
