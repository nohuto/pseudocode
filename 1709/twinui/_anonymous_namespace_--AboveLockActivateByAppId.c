/*
 * XREFs of _anonymous_namespace_::AboveLockActivateByAppId @ 0x180397C80
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18039DFC0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D274 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D2B0 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::AboveLockActivateByAppId(const wchar_t **appId, const wchar_t *const *a2)
{
  HRESULT LockAppHost; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 dwPid; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+78h] [rbp+38h] BYREF

  HIDWORD(dwPid) = HIDWORD(a2);
  v11 = -2LL;
  LODWORD(dwPid) = 0;
  spLockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  LockAppHost = GetLockAppHost(&spLockAppHost.ptr_);
  v4 = LockAppHost;
  if ( LockAppHost >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&spLockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xB6u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      goto LABEL_14;
    }
    spActivationManager.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    v7 = ptr->QueryService(
           ptr,
           &IID_IAboveLockActivationManager,
           &GUID_3721d4ef_bca1_418a_98e2_ec3def272b2f,
           (void **)&spActivationManager.ptr_);
    v4 = v7;
    if ( v7 >= 0 )
    {
      if ( spActivationManager.ptr_->IsAppRunningAboveLock(spActivationManager.ptr_, *appId) >= 0
        || (v7 = spActivationManager.ptr_->ActivateApplicationAboveLockByAppID(
                   spActivationManager.ptr_,
                   *appId,
                   c_singleClickLaunchArgs,
                   (unsigned int *)&dwPid),
            v4 = v7,
            v7 >= 0) )
      {
        v4 = 0;
        goto LABEL_12;
      }
      v8 = 189;
    }
    else
    {
      v8 = 185;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationManager);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB3u,
    "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    LockAppHost);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
  return v4;
}
