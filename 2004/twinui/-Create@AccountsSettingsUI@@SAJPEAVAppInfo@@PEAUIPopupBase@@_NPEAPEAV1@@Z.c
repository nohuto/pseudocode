/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x180352A14
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18034E680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18035171C (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180354FE0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000CF68 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121004 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x180352500 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     CreateSettingsPopup @ 0x180352B64 (CreateSettingsPopup.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x180352CA0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::Create(
        struct AppInfo *a1,
        struct IPopupBase *a2,
        bool a3,
        struct AccountsSettingsUI **a4)
{
  int v9; // edi
  const unsigned __int16 *v10; // r15
  AccountsSettingsUI *v11; // rax
  AccountsSettingsUI *v12; // rsi
  bool v13; // r9
  struct IPopupWindow *v14; // rbx
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-38h] BYREF
  struct IPopupWindow *v16; // [rsp+70h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  memset(v15, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (WCHAR **)v15,
         (HINSTANCE)&_ImageBase,
         a3 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    v10 = v15[0];
    v9 = CreateSettingsPopup(v15[0], a2, &v16);
    if ( v9 >= 0 )
    {
      v11 = (AccountsSettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v12 = v11;
      if ( v11 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v11);
        v13 = a3;
        v14 = v16;
        v9 = AccountsSettingsUI::Initialize(v12, a1, v16, v13, v10);
        if ( v9 >= 0
          && (v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, AccountsSettingsUI *))(*(_QWORD *)v14 + 344LL))(
                     v14,
                     v12),
              v9 >= 0) )
        {
          *a4 = v12;
        }
        else
        {
          DirectUI::Element::Destroy(v12, 0);
        }
      }
      else
      {
        v9 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v9;
}
