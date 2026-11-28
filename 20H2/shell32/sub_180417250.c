/*
 * XREFs of sub_180417250 @ 0x180417250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180417644 @ 0x180417644 (sub_180417644.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180417250(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a2 + 20) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
    return;
  }
  v4 = StrToID(L"InfoBarRoot");
  if ( *(struct DirectUI::Element **)a2 != DirectUI::Element::FindDescendent(a1, v4)
    || (v10 = (DirectUI::Element *)DirectUI::Button::Click,
        !sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v10))
    && (v10 = (DirectUI::Element *)DirectUI::Button::Context,
        !sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v10)) )
  {
    v5 = StrToID(L"Close");
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(a1, v5) )
    {
      v10 = (DirectUI::Element *)DirectUI::Button::Click;
      if ( sub_180021BE4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v10) )
      {
        v10 = a1;
        v11 = 0;
        DirectUI::Element::StartDefer(a1, &v11);
        v6 = StrToID(L"Message");
        Descendent = DirectUI::Element::FindDescendent(a1, v6);
        DirectUI::Element::SetVisible(Descendent, 0);
        v8 = StrToID(L"Close");
        v9 = DirectUI::Element::FindDescendent(a1, v8);
        DirectUI::Element::SetVisible(v9, 0);
        sub_18006F2FC((__int64)&v10);
        DirectUI::Element::Destroy(a1, 1);
        *(_BYTE *)(a2 + 16) = 1;
        sub_18006F2FC((__int64)&v10);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)sub_180417644(a1) == 1 )
    DirectUI::Element::Destroy(a1, 1);
  *(_BYTE *)(a2 + 16) = 1;
}
