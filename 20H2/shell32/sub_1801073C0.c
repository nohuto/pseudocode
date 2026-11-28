/*
 * XREFs of sub_1801073C0 @ 0x1801073C0
 * Callers:
 *     sub_180107340 @ 0x180107340 (sub_180107340.c)
 *     sub_180419250 @ 0x180419250 (sub_180419250.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_180107418 @ 0x180107418 (sub_180107418.c)
 */

int __fastcall sub_1801073C0(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
  sub_1800C67B8((HWND *)(a1 + 216));
  result = sub_180107418(a1);
  v3 = *(void **)(a1 + 288);
  if ( v3 )
  {
    result = DeleteObject(v3);
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  return result;
}
