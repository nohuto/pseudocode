/*
 * XREFs of sub_18035E350 @ 0x18035E350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_180073594 @ 0x180073594 (sub_180073594.c)
 *     sub_1800D1568 @ 0x1800D1568 (sub_1800D1568.c)
 *     sub_18035EAE4 @ 0x18035EAE4 (sub_18035EAE4.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 *     sub_18035F2F4 @ 0x18035F2F4 (sub_18035F2F4.c)
 */

void __fastcall sub_18035E350(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  unsigned __int16 v5; // bx
  const WCHAR *v6; // rdx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v10)(char *); // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !sub_180021BE4((_QWORD *)(a2 + 8), &v10) || !DirectUI::Element::GetID(*(DirectUI::Element **)a2) )
      goto LABEL_19;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"HelpButton") )
    {
      sub_18035EAE4(*((_QWORD *)a1 + 27));
LABEL_15:
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_19;
    }
    v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v5 != (unsigned __int16)StrToID(L"PreviewButton") )
    {
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 != (unsigned __int16)StrToID(L"OverflowButton") )
        goto LABEL_19;
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      Descendent = DirectUI::Element::FindDescendent(a1, v8);
      sub_18035F118(a1, Descendent);
      goto LABEL_15;
    }
    if ( GetKeyState(16) >= 0 )
    {
      if ( !(unsigned int)sub_180073594((__int64)a1, L"ReadingPaneSizer_Visible") )
        goto LABEL_15;
      v6 = L"ReadingPaneSizer_Visible";
    }
    else
    {
      if ( !(unsigned int)sub_180073594((__int64)a1, L"PreviewPaneSizer_Visible") )
        goto LABEL_15;
      v6 = L"PreviewPaneSizer_Visible";
    }
    sub_18035F2F4(a1, v6);
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v10) )
    {
      sub_1800D1568((__int64)a1, 1u);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
LABEL_19:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
