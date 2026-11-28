/*
 * XREFs of sub_1804136B0 @ 0x1804136B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_180328DF8 @ 0x180328DF8 (sub_180328DF8.c)
 */

void __fastcall sub_1804136B0(__int64 a1)
{
  void *v2; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  CoTaskMemFree(*(LPVOID *)(a1 + 232));
  *(_QWORD *)(a1 + 232) = 0LL;
  sub_1800A6FD0((volatile __int64 *)(a1 + 336), 0LL);
  v2 = *(void **)(a1 + 360);
  if ( v2 )
  {
    sub_180328DF8(v2);
    *(_QWORD *)(a1 + 360) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 272));
  CoTaskMemFree(*(LPVOID *)(a1 + 288));
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
