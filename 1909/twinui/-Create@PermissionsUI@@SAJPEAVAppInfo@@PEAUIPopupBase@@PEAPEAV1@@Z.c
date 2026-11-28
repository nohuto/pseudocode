/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18045438C
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18037CBDC (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CreateSettingsPopup @ 0x18037E10C (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x180453B3C (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18045450C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int SettingsPopup; // edi
  __int64 v8; // r8
  PermissionsUI *v9; // rax
  PermissionsUI *v10; // rsi
  struct IPopupWindow *v11; // rbx
  struct IPopupWindow *v12[2]; // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLaunch_Start, (__int64)a3);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  SettingsPopup = CreateSettingsPopup((__int64)Buffer, (__int64)a2, (__int64 *)v12);
  if ( SettingsPopup >= 0 )
  {
    v9 = (PermissionsUI *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
    v10 = v9;
    if ( v9 )
    {
      PermissionsUI::PermissionsUI(v9);
      v11 = v12[0];
      SettingsPopup = PermissionsUI::Initialize(v10, a1, v12[0]);
      if ( SettingsPopup >= 0
        && (SettingsPopup = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)v11 + 344LL))(
                              v11,
                              v10),
            SettingsPopup >= 0) )
      {
        *a3 = v10;
      }
      else
      {
        DirectUI::Element::Destroy(v10, 0);
      }
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_PermissionsLaunch_Stop, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)SettingsPopup;
}
