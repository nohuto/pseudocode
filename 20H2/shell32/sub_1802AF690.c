/*
 * XREFs of sub_1802AF690 @ 0x1802AF690
 * Callers:
 *     sub_1802ADC68 @ 0x1802ADC68 (sub_1802ADC68.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802AF690(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 24) = 0LL;
}
