/*
 * XREFs of sub_180029A34 @ 0x180029A34
 * Callers:
 *     sub_1800299E8 @ 0x1800299E8 (sub_1800299E8.c)
 * Callees:
 *     sub_18002585C @ 0x18002585C (sub_18002585C.c)
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 *     sub_180029B10 @ 0x180029B10 (sub_180029B10.c)
 */

int __fastcall sub_180029A34(struct DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  int result; // eax
  DirectUI::DUIXmlParser *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rcx

  result = *((_DWORD *)a1 + 62);
  if ( result == -2147024875 )
  {
    result = sub_180029384(&stru_1806D45F0, *((_DWORD *)a1 + 63));
    *((_DWORD *)a1 + 62) = result;
  }
  if ( result >= 0 )
  {
    v5 = (DirectUI::DUIXmlParser *)sub_18002585C();
    result = DirectUI::DUIXmlParser::CreateElement(v5, L"StatusBarModule", a1, 0LL, 0LL, a2);
    if ( result >= 0 )
    {
      v6 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(a1, v6);
      result = sub_180029B10(v8, Descendent);
      if ( result < 0
        || (v9 = StrToID(L"ButtonList"),
            v10 = DirectUI::Element::FindDescendent(a1, v9),
            result = sub_180029B10(v11, v10),
            result < 0) )
      {
        *a2 = 0LL;
      }
    }
  }
  return result;
}
