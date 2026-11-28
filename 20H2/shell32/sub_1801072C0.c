/*
 * XREFs of sub_1801072C0 @ 0x1801072C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

void __fastcall sub_1801072C0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  sub_1800444F8((__int64 *)(a1 + 208));
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  v2 = *(void **)(a1 + 224);
  *(_QWORD *)(a1 + 216) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 232);
  *(_QWORD *)(a1 + 224) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 232) = 0LL;
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
