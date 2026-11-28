/*
 * XREFs of sub_18046D078 @ 0x18046D078
 * Callers:
 *     sub_180467350 @ 0x180467350 (sub_180467350.c)
 *     sub_1804690A4 @ 0x1804690A4 (sub_1804690A4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18046D078(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 24) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 40) = 0LL;
}
