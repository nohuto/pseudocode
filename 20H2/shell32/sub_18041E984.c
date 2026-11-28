/*
 * XREFs of sub_18041E984 @ 0x18041E984
 * Callers:
 *     sub_18041EA70 @ 0x18041EA70 (sub_18041EA70.c)
 * Callees:
 *     sub_1800298B0 @ 0x1800298B0 (sub_1800298B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18041E984(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = &off_18059FF00;
  *(_QWORD *)(a1 + 200) = off_18059FEE8;
  *(_QWORD *)(a1 + 208) = off_18059FEC0;
  *(_QWORD *)(a1 + 224) = off_18059FE88;
  *(_QWORD *)(a1 + 232) = off_18059FE80;
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = sub_1800298B0((__int64)Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2936) = 0LL;
  sub_1800E2310((__int64 *)(a1 + 312));
  sub_1800E2310((__int64 *)(a1 + 280));
  sub_1800E2310((__int64 *)(a1 + 264));
  if ( *(int *)(a1 + 240) >= 0 )
  {
    sub_18050E48C(&stru_1806D4640);
    *(_DWORD *)(a1 + 240) = -2147024875;
  }
  sub_1800E8CF4((DirectUI::Element *)a1);
}
