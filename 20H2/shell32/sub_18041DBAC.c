/*
 * XREFs of sub_18041DBAC @ 0x18041DBAC
 * Callers:
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 * Callees:
 *     sub_18002B2B8 @ 0x18002B2B8 (sub_18002B2B8.c)
 *     sub_18041D734 @ 0x18041D734 (sub_18041D734.c)
 *     sub_18041DA20 @ 0x18041DA20 (sub_18041DA20.c)
 */

__int64 __fastcall sub_18041DBAC(
        struct DirectUI::Element *a1,
        DirectUI::DUIXmlParser *a2,
        DirectUI::Element *a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, void *, __int64 *))
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  DirectUI::Element *v12; // [rsp+30h] [rbp-18h] BYREF

  v7 = sub_18002B2B8(a1, a2, L"ButtonField", (__int64)a5, &v12);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyButton");
    Descendent = DirectUI::Element::FindDescendent(v12, v8);
    v10 = (DirectUI::Element *)sub_18041D734((__int64)Descendent);
    v7 = sub_18041DA20(v10, a4, a5);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v12, 1);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v12);
  }
  return (unsigned int)v7;
}
