/*
 * XREFs of sub_18055FE64 @ 0x18055FE64
 * Callers:
 *     sub_180328DF8 @ 0x180328DF8 (sub_180328DF8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18055FE64(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  v2 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1800687A0(v3);
}
