/*
 * XREFs of sub_180328EF8 @ 0x180328EF8
 * Callers:
 *     sub_1801C3760 @ 0x1801C3760 (sub_1801C3760.c)
 *     sub_180328AE4 @ 0x180328AE4 (sub_180328AE4.c)
 * Callees:
 *     sub_1803289F4 @ 0x1803289F4 (sub_1803289F4.c)
 *     sub_180329430 @ 0x180329430 (sub_180329430.c)
 */

__int64 __fastcall sub_180328EF8(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax

  v4 = sub_1803289F4(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v4 = sub_180329430(*a3);
    if ( v4 < 0
      || ((v5 = *a3, v6 = StrToID(L"NavPanel"), (Descendent = DirectUI::Element::FindDescendent(v5, v6)) == 0LL)
        ? (v4 = -2147467259)
        : (v4 = DirectUI::Element::SetAccRole(Descendent, 16)),
          v4 < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v4;
}
