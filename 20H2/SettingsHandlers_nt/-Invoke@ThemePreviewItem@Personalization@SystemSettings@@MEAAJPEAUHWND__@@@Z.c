/*
 * XREFs of ?Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012F570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18012DDD4 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18012DE50 (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18012DECC (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18012DF48 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::Invoke(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HWND a2)
{
  int v2; // edi
  const wchar_t *v3; // rsi
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  void *v8; // rcx
  const wchar_t *v9; // rsi
  const wchar_t *v10; // r14
  __int64 *v11; // rax
  HRESULT Instance; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *pUnk; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF

  v2 = *((_DWORD *)this + 54);
  switch ( v2 )
  {
    case 3:
      ThemeSettingsTelemetry::ThemesMouseCursorInvoked();
LABEL_19:
      v9 = (const wchar_t *)L"1";
      if ( v2 != 3 )
        v9 = L"2";
      v10 = L"Microsoft.Mouse";
      if ( v2 != 3 )
        v10 = L"Microsoft.Sound";
      pUnk = 0LL;
      v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_OpenControlPanel,
                   0LL,
                   0x800004u,
                   &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                   (LPVOID *)v11);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        v5 = Instance;
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       v10,
                       v9,
                       0LL);
          v5 = Instance;
          if ( Instance >= 0 )
          {
            v8 = pUnk;
            if ( pUnk )
            {
              pUnk = 0LL;
              goto LABEL_35;
            }
            return 0LL;
          }
          v13 = 438LL;
        }
        else
        {
          v13 = 437LL;
        }
      }
      else
      {
        v13 = 436LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)Instance);
      v7 = &pUnk->__vftable;
      if ( pUnk )
      {
        pUnk = 0LL;
        goto LABEL_31;
      }
      return v5;
    case 2:
      ThemeSettingsTelemetry::ThemesSoundsInvoked();
      goto LABEL_19;
    case 1:
      ThemeSettingsTelemetry::ThemesColorInvoked();
      break;
    default:
      if ( v2 )
        return 0LL;
      ThemeSettingsTelemetry::ThemesBackgroundInvoked();
      break;
  }
  v3 = L"page=SettingsPageColors&internal=true";
  if ( v2 != 1 )
    v3 = L"page=SettingsPageBackground&internal=true";
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 457LL;
    goto LABEL_13;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         v3,
         0LL,
         &pUnk);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 460LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
LABEL_31:
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v7 + 16LL))(v7, *v7);
      return v5;
    }
    return v5;
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
LABEL_35:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
