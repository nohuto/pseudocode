/*
 * XREFs of sub_180021B20 @ 0x180021B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18002B898 @ 0x18002B898 (sub_18002B898.c)
 *     sub_18041D734 @ 0x18041D734 (sub_18041D734.c)
 *     sub_18041E020 @ 0x18041E020 (sub_18041E020.c)
 *     sub_18041E268 @ 0x18041E268 (sub_18041E268.c)
 *     sub_18041E898 @ 0x18041E898 (sub_18041E898.c)
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 */

void __fastcall sub_180021B20(struct DirectUI::Element *a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v13; // bx
  __int64 v14; // rax
  __int64 v15; // rdx
  DirectUI::DUIXmlParser *v16; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = a2 + 1;
    if ( (_UNKNOWN *)a2[1] == off_1806D45B0 )
    {
      v5 = a2[5];
      v6 = *((_DWORD *)a2 + 8);
      v7 = sub_18002B898(*a2);
      sub_18041E268(a1, v7, v6, v5);
    }
    else
    {
      v16 = (DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( (unsigned __int8)sub_180021BE4(v4, &v16) && !*((_BYTE *)a1 + 329) )
      {
        v8 = (DirectUI::Element *)a2[5];
        *((_BYTE *)a2 + 16) = 1;
        if ( v8 && (v9 = DirectUI::Element::GetID(v8), v9 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          sub_18041E898(a1, 4LL, 16LL);
          v10 = 8276LL;
        }
        else
        {
          v11 = (DirectUI::Element *)a2[5];
          if ( !v11 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v11);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_3;
          sub_18041E898(a1, 5LL, 96LL);
          v10 = 8277LL;
        }
      }
      else
      {
        v16 = (DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !(unsigned __int8)sub_180021BE4(v4, &v16) )
          goto LABEL_3;
        v13 = DirectUI::Element::GetID((DirectUI::Element *)*a2);
        if ( v13 != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_3;
        v14 = sub_18041D734(*a2);
        sub_18041E020(a1, *(_QWORD *)(v14 + 208));
        v10 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v10, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v16 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)sub_180021BE4(a2 + 1, &v16) )
    {
      if ( (int)sub_18050E3F4(&stru_1806D45F0, v15, &v16) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v16, a1);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
