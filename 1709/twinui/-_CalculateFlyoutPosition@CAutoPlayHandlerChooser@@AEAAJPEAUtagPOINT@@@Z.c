/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1801BC7C0
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801BCD0C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        tagPOINT *ptTopLeft)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  IImmersiveMonitorManager *v5; // rbx
  IImmersiveMonitorManager *v6; // rbx
  int v7; // eax
  int v8; // edi
  LANGID UserDefaultUILanguage; // ax
  int left; // eax
  int top; // eax
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayout; // [rsp+30h] [rbp-40h] BYREF
  int fDisplayToastAtBottom; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spImmersiveShell; // [rsp+48h] [rbp-28h] BYREF
  tagPOINT ptZero; // [rsp+50h] [rbp-20h] BYREF
  tagRECT rcWorkArea; // [rsp+58h] [rbp-18h] BYREF

  *ptTopLeft = 0LL;
  spImmersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spImmersiveShell.ptr_);
  if ( Instance >= 0 )
  {
    ptr = spImmersiveShell.ptr_;
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (void **)&spMonitorManager.ptr_);
    if ( Instance >= 0 )
    {
      v5 = spMonitorManager.ptr_;
      ptZero = 0LL;
      spLayout.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
      if ( v5->QueryServiceFromPoint(
             v5,
             &ptZero,
             (const _GUID *)&SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             (void **)&spLayout.ptr_) >= 0
        || (v6 = spMonitorManager.ptr_,
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout),
            Instance = v6->QueryService(
                         v6,
                         0LL,
                         (const _GUID *)&SID_ImmersiveLayout,
                         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                         (void **)&spLayout.ptr_),
            Instance >= 0) )
      {
        Instance = spLayout.ptr_->GetInnerWorkAreaForBand(spLayout.ptr_, 4u, &rcWorkArea);
        if ( Instance >= 0 )
        {
          fDisplayToastAtBottom = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            L"DisplayToastAtBottom",
            0,
            &fDisplayToastAtBottom);
          v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
          {
            v8 = 0;
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
            if ( UserDefaultUILanguage )
              v8 = IsBiDiLocale(UserDefaultUILanguage);
            _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v8 != 0);
            v7 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          }
          if ( v7 == 1 )
            left = rcWorkArea.left;
          else
            left = rcWorkArea.right - 1;
          ptTopLeft->x = left;
          if ( fDisplayToastAtBottom )
            top = rcWorkArea.bottom - 1;
          else
            top = rcWorkArea.top;
          ptTopLeft->y = top;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
  return (unsigned int)Instance;
}
