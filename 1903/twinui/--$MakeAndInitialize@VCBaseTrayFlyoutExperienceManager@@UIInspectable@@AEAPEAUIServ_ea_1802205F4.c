/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG2@Z @ 0x1802205F4
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x1802239F8 (BaseTrayFlyoutExperienceManager_CreateInstanceWithTest.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180220918 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
        IInspectable **result,
        IServiceProvider **<args_0>,
        const wchar_t **<args_1>,
        const wchar_t **<args_2>)
{
  CBaseTrayFlyoutExperienceManager *v8; // rax
  int v9; // edi
  CMessageNotificationHolder *v10; // rax
  CBaseTrayFlyoutExperienceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CBaseTrayFlyoutExperienceManager *)operator new(0x1D0uLL, &std::nothrow);
  if ( v8 )
  {
    CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v8, 56, 57);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v10);
    ptr = object.ptr_;
    v9 = object.ptr_->RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>, *<args_2>);
    if ( v9 >= 0 )
      v9 = ptr->QueryInterface(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
