/*
 * XREFs of sub_1803069F0 @ 0x1803069F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A724 @ 0x18030A724 (sub_18030A724.c)
 *     sub_18030B6C4 @ 0x18030B6C4 (sub_18030B6C4.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 */

void __fastcall sub_1803069F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v5; // rdx
  DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r15
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v10; // r14
  unsigned __int16 ID; // bp
  __int64 v12; // rcx
  DirectUI::Element *v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::DUIXmlParser *v16; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+48h] [rbp-40h]
  char v20; // [rsp+4Ch] [rbp-3Ch]

  v2 = *(_DWORD *)(a2 + 20);
  if ( v2 )
  {
LABEL_6:
    if ( v2 > 1 )
      goto LABEL_24;
    v16 = (DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v16) )
      goto LABEL_24;
    v6 = 0LL;
    if ( ((*(_DWORD *)(a2 + 32) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_24;
    v7 = StrToID(L"eltDisplayModeBtn");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v10 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn"))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder") )
    {
      v13 = *(DirectUI::Element **)(a1 + 264);
      if ( v13 )
      {
        if ( DirectUI::Element::GetLayoutPos(v13) != -3 )
        {
          v6 = *(DirectUI::Element **)(a1 + 264);
          if ( v6 )
            goto LABEL_21;
        }
      }
      v18 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v16);
      v19 = 3;
      v20 = 1;
      v14 = StrToID(L"eltTileArea");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
      DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v17, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v6 = Descendent;
      sub_18030A724(a1 + 256);
      sub_18030A724(a1 + 256);
      *(_QWORD *)(a1 + 264) = v10;
      if ( (int)DirectUI::Element::AddListener(v10, (struct DirectUI::IElementListener *)(a1 + 256)) < 0 )
        *(_QWORD *)(a1 + 264) = 0LL;
LABEL_20:
      if ( !v6 )
        goto LABEL_24;
LABEL_21:
      if ( *(_BYTE *)(a2 + 36) )
      {
        LOBYTE(v12) = 1;
        sub_180452D24(v12, v6);
      }
      goto LABEL_23;
    }
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_20;
  }
  v16 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
  if ( !sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v16) )
  {
    v2 = *(_DWORD *)(a2 + 20);
    goto LABEL_6;
  }
  if ( (int)sub_18050E3F4(&stru_1806D43C0, v5, &v16) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(v16, (struct DirectUI::Element *)a1);
    sub_18030B6C4(a1);
LABEL_23:
    *(_BYTE *)(a2 + 16) = 1;
  }
LABEL_24:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)a1, (struct DirectUI::Event *)a2);
}
