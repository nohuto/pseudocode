/*
 * XREFs of sub_180021A70 @ 0x180021A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18009D5C8 @ 0x18009D5C8 (sub_18009D5C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180021A70(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v6; // rax
  HWND Parent; // rax
  __int64 (__fastcall *v8)(_QWORD); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    if ( *(_UNKNOWN **)(a2 + 8) == off_1806D45C0 )
    {
      v4 = StrToID(L"listview");
      Descendent = DirectUI::Element::FindDescendent(a1, v4);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*(_DWORD *)(a2 + 20) )
  {
    v8 = DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)sub_180021BE4(a2 + 8, &v8) )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 360LL))(a1);
      Parent = GetParent(v6);
      sub_18009D5C8(a1, Parent);
      v10 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v8);
      DirectUI::Element::BroadcastEvent(a1, (struct DirectUI::Event *)v9);
    }
  }
  DirectUI::HWNDElement::OnEvent(a1, (struct DirectUI::Event *)a2);
  if ( !*(_BYTE *)(a2 + 16) && *(_DWORD *)(a2 + 20) == 2 || !*(_DWORD *)(a2 + 20) )
  {
    v8 = (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyboardNavigate;
    if ( (unsigned __int8)sub_180021BE4(a2 + 8, &v8) )
    {
      if ( (*(_BYTE *)(a2 + 32) & 9) == 9 )
        *((_DWORD *)a1 + 64) = 1;
    }
  }
}
