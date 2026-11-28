/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x18013D4F0
 * Callers:
 *     _lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator() @ 0x18013F710 (_lambda_0c10a6fddfa48012a5b1989c09db74e4_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DFCF0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18013EFB8 (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo **result,
        HWND__ **<args_0>,
        HSTRING__ **<args_1>,
        Windows::UI::ViewManagement::ViewSizePreference *<args_2>)
{
  unsigned int v6; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v9; // rax
  CMessageNotificationHolder *v10; // rax
  HWND__ *v11; // rbp
  Windows::UI::ViewManagement::ViewSizePreference v12; // eax
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *ptr; // rbx
  Microsoft::WRL::Wrappers::HString *p_strSourceAppUserModelId; // rcx
  int v15; // eax
  HSTRING__ *str; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo> object; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *result = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(0xA8uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v10);
    v11 = *<args_0>;
    str = *<args_1>;
    v12 = *<args_2>;
    ptr = object.ptr_;
    p_strSourceAppUserModelId = &object.ptr_->_strSourceAppUserModelId;
    object.ptr_->_avspDesiredSourceWindowSize = v12;
    v15 = Microsoft::WRL::Wrappers::HString::Set(p_strSourceAppUserModelId, &str);
    if ( v15 < 0 )
    {
      v6 = v15;
    }
    else
    {
      ptr->_hwnd = v11;
      ptr->AddRef(ptr);
      *result = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
