/*
 * XREFs of sub_180582A60 @ 0x180582A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D2F4 @ 0x18000D2F4 (sub_18000D2F4.c)
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180582A60(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *v4; // rbp
  unsigned __int16 ID; // bx
  unsigned int v6; // eax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  __int64 (__fastcall *v9)(char *); // [rsp+38h] [rbp+10h] BYREF

  v9 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( sub_180021BE4((_QWORD *)(a2 + 8), &v9) && *(_DWORD *)(a2 + 20) == 1 )
  {
    v4 = *(DirectUI::Element **)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
    {
      v6 = 3;
    }
    else
    {
      v7 = DirectUI::Element::GetID(v4);
      if ( v7 == (unsigned __int16)StrToID(L"BannerButton1") )
      {
        v6 = 4;
      }
      else
      {
        v8 = DirectUI::Element::GetID(v4);
        if ( v8 != (unsigned __int16)StrToID(L"BannerButton2") )
          goto LABEL_13;
        v6 = 5;
      }
    }
    *(_BYTE *)(a2 + 16) = 1;
    sub_18000D2F4((__int64)a1, v6, 2LL);
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 392LL))(a1);
  }
  else if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v9 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v9) )
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 400LL))(a1);
  }
LABEL_13:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
