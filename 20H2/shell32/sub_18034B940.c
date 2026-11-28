/*
 * XREFs of sub_18034B940 @ 0x18034B940
 * Callers:
 *     sub_180346754 @ 0x180346754 (sub_180346754.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18034B940(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 584);
  *(_QWORD *)(a1 + 40) = 0LL;
  CoTaskMemFree(v5);
  *(_QWORD *)(a1 + 584) = 0LL;
}
