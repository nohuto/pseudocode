/*
 * XREFs of ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802010C8
 * Callers:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x180200E08 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180200EC8 (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201CB0 (-ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x18013A758 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802003E8 (-IsForegroundViewOwnedToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::ShouldAttachToView(BadgeWindowController *this, IApplicationView *view)
{
  bool v4; // di
  IEnterpriseChromeManagerInternal *ptr; // rbx
  char v6; // bl
  HRESULT v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > enterpriseId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int shouldShowEnterpriseChrome; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  memset(&enterpriseId, 0, sizeof(enterpriseId));
  v12.ptr_ = 0LL;
  ptr = this->m_chromeManagerInternal.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( ptr->GetForegroundView(ptr, (IApplicationView **)&v12) < 0
    || (v6 = 1, !(unsigned int)SHIsSameObject(v12.ptr_, view)) )
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( (v6 || BadgeWindowController::IsForegroundViewOwnedToView(this, view)) && !this->m_inMoveSizeLoop )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
    enterpriseId._cchStringData = -1LL;
    enterpriseId._cchStringDataCapacity = -1LL;
    if ( view->GetEnterpriseId(view, (wchar_t **)&enterpriseId) >= 0 )
    {
      if ( enterpriseId._pszStringData )
      {
        if ( !ApplicationViewHelpers::HasRootSwitchableOwner(view) )
        {
          v7 = view->GetEnterpriseChromePreference(view, &shouldShowEnterpriseChrome);
          if ( v7 != -2147023728 )
          {
            if ( v7 >= 0 )
            {
              v4 = shouldShowEnterpriseChrome != 0;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x264u,
                "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                v7);
              v4 = 1;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
  return v4;
}
