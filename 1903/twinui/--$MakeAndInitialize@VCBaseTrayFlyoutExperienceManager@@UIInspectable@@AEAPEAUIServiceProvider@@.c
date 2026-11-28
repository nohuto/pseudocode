/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180220514
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x180223968 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180220918 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        IInspectable **result,
        IServiceProvider **<args_0>,
        const wchar_t **<args_1>)
{
  CBaseTrayFlyoutExperienceManager *v6; // rax
  int v7; // edi
  CMessageNotificationHolder *v8; // rax
  CBaseTrayFlyoutExperienceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager> allocator; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v6 = (CBaseTrayFlyoutExperienceManager *)operator new(0x1D0uLL, &std::nothrow);
  if ( v6 )
  {
    CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v6, 56, 57);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v8);
    allocator.buffer_ = 0LL;
    ptr = object.ptr_;
    v7 = object.ptr_->RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>);
    if ( v7 >= 0 )
      v7 = ptr->QueryInterface(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
