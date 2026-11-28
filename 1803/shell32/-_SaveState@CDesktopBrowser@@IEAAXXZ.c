/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18041784C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1804167A4 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180417918 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180414BD0 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v3[4]; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+2Ch] [rbp-1Ch]

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 19) )
  {
    if ( !GetSystemMetrics(67) )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 19) + 88LL))(*((_QWORD *)this + 19), v3);
      if ( (int)CDesktopBrowser::GetPropertyBag(
                  (CDesktopBrowser *)((char *)this + 64),
                  5,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 104LL))(*((_QWORD *)this + 19));
  }
}
