/*
 * XREFs of sub_18010779C @ 0x18010779C
 * Callers:
 *     sub_180107780 @ 0x180107780 (sub_180107780.c)
 * Callees:
 *     sub_18010789C @ 0x18010789C (sub_18010789C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

int __fastcall sub_18010779C(struct DirectUI::Element **a1)
{
  struct DirectUI::Element *Descendent; // rax
  char *v3; // rdi
  HTHEME v4; // rax
  void *v5; // rcx
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  Descendent = *a1;
  if ( !*((_QWORD *)*a1 + 27) )
    return (int)Descendent;
  v3 = (char *)Descendent + 240;
  if ( !*((_QWORD *)Descendent + 30) )
  {
    v4 = OpenThemeData(0LL, L"ItemsView");
    sub_18010789C(v3, v4);
    Descendent = *a1;
  }
  v5 = (void *)*((_QWORD *)Descendent + 30);
  if ( !v5 )
    goto LABEL_10;
  if ( GetThemeColor(v5, 0, 0, 3803, &pColor) < 0 )
  {
    sub_1801E13B8(retaddr, 362LL, "shell\\shell32\\appcontrolhost.cpp");
LABEL_10:
    pColor = GetSysColor(8);
  }
  v6 = *a1;
  v7 = StrToID(*((_QWORD *)v6 + 27));
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  if ( Descendent )
  {
    LODWORD(Descendent) = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( (int)Descendent < 0 )
      LODWORD(Descendent) = sub_1801E13B8(retaddr, 370LL, "shell\\shell32\\appcontrolhost.cpp");
  }
  return (int)Descendent;
}
