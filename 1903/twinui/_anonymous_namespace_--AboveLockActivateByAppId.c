/*
 * XREFs of _anonymous_namespace_::AboveLockActivateByAppId @ 0x180365D10
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000663C (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800418D8 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::AboveLockActivateByAppId(const wchar_t **appId, const wchar_t *const *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  wil::WNF_CHANGE_STAMP_STRUCT *v5; // r9
  HRESULT LockAppHost; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 dwPid; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+78h] [rbp+38h] BYREF

  HIDWORD(dwPid) = HIDWORD(a2);
  v14 = -2LL;
  LODWORD(dwPid) = 0;
  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLockAppHost);
  LockAppHost = GetLockAppHost(&spLockAppHost.ptr_, v3, v4, v5);
  v7 = LockAppHost;
  if ( LockAppHost >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xC6u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
      goto LABEL_14;
    }
    spActivationManager.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
    v10 = ptr->QueryService(
            ptr,
            &IID_IAboveLockActivationManager,
            &GUID_f50a27f7_82b6_4711_be12_9becff694462,
            (void **)&spActivationManager.ptr_);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( spActivationManager.ptr_->IsAppRunningAboveLock(spActivationManager.ptr_, *appId) >= 0
        || (v10 = spActivationManager.ptr_->ActivateApplicationAboveLockByAppID(
                    spActivationManager.ptr_,
                    *appId,
                    c_singleClickLaunchArgs,
                    (unsigned int *)&dwPid),
            v7 = v10,
            v10 >= 0) )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v11 = 205;
    }
    else
    {
      v11 = 201;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v10);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xC3u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", LockAppHost);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLockAppHost);
  return v7;
}
