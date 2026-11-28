/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1802FA084
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802F94C0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AB534 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1802F9C00 (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x1802FA1DC (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1802FA308 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  SettingsUI *v8; // rax
  SettingsUI *v9; // rsi
  struct IPopupWindow *v10; // rbx
  WCHAR *v11[7]; // [rsp+20h] [rbp-38h] BYREF
  struct IPopupWindow *v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = a2;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLaunch_Start);
  memset(v11, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v11,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v6 = CreateInAppSettingsPopup(*((_QWORD *)a1 + 4), v11[0], v7, &v12);
    if ( v6 >= 0 )
    {
      v8 = (SettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0xF8);
      v9 = v8;
      if ( v8 )
      {
        SettingsUI::SettingsUI(v8);
        v10 = v12;
        v6 = SettingsUI::Initialize(v9, a1, v12);
        if ( v6 >= 0
          && (v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, SettingsUI *))(*(_QWORD *)v10 + 344LL))(v10, v9),
              v6 >= 0) )
        {
          *a3 = v9;
        }
        else
        {
          DirectUI::Element::Destroy(v9, 0);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLaunch_Stop);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)v6;
}
