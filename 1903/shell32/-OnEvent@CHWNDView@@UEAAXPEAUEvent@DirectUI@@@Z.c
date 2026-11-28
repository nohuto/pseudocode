/*
 * XREFs of ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18001CE70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001CFD8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x180086FB8 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHWNDView::OnEvent(CHWNDView *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v6; // rax
  HWND Parent; // rax
  __int64 (__fastcall *v8)(_QWORD); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_QWORD *)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID(L"listview");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) )
  {
    v8 = DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v8) )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(CHWNDView *))(*(_QWORD *)this + 360LL))(this);
      Parent = GetParent(v6);
      DUI_ReloadTheme(this, Parent);
      v10 = 0LL;
      v10 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(&v8);
      DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v9);
    }
  }
  DirectUI::HWNDElement::OnEvent(this, a2);
  if ( !*((_BYTE *)a2 + 16) && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 5) )
  {
    v8 = (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyboardNavigate;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v8) )
    {
      if ( (*((_BYTE *)a2 + 32) & 9) == 9 )
        *((_DWORD *)this + 64) = 1;
    }
  }
}
