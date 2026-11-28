/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180009128
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009110 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18006E200 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18017AFD0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18017B3A0 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180037C0C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180088B94 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(
        CBackstackManager *this,
        IImmersiveApplication *pApp,
        bool fNotifyIAM,
        SWITCHER_REMOVAL_REASON reason)
{
  IApplicationViewCollection *ptr; // rbx
  int v7; // ebx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+20h] [rbp-10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+40h] [rbp+10h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(this, pApp, reason, fNotifyIAM);
  spAppViewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&spAppViewCollection.ptr_) >= 0 )
  {
    spszAppId._psz = 0LL;
    ptr = spAppViewCollection.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppId);
    if ( ptr->GetViewForApplication(ptr, pApp, (IApplicationView **)&spszAppId) >= 0 )
      (*(void (__fastcall **)(wchar_t *, _QWORD))(*(_QWORD *)spszAppId._psz + 224LL))(spszAppId._psz, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppId);
  }
  v7 = BackstackHelpers::SetBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MIN);
  if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    spszAppId._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_RemoveApp_Info, spszAppId._psz);
    }
    CoTaskMemFree(spszAppId._psz);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  return (unsigned int)v7;
}
