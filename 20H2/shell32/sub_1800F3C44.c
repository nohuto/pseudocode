/*
 * XREFs of sub_1800F3C44 @ 0x1800F3C44
 * Callers:
 *     sub_1800F3AB8 @ 0x1800F3AB8 (sub_1800F3AB8.c)
 *     sub_180412A88 @ 0x180412A88 (sub_180412A88.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F3C44(__int64 a1, int a2, int a3, struct DirectUI::Element *a4, unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a4, a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive((DirectUI::Element *)a1, a3);
    *(_QWORD *)(a1 + 216) = 0LL;
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_DWORD *)(a1 + 300) = a2;
    *(_BYTE *)(a1 + 200) = 1;
    SetRectEmpty((LPRECT)(a1 + 240));
    *(_QWORD *)(a1 + 272) = 0LL;
    *(_DWORD *)(a1 + 280) = 0;
    *(_DWORD *)(a1 + 296) = 0;
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  return (unsigned int)v8;
}
