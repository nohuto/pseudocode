/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180201228
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180200580 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x180200E08 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180200EC8 (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201D20 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004E0 (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // di
  IEnterpriseChromeManagerInternal *ptr; // rbx
  IApplicationView *v4; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > enterpriseId; // [rsp+28h] [rbp-18h] BYREF
  int shouldShowEnterpriseChrome; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  memset(&enterpriseId, 0, sizeof(enterpriseId));
  foregroundView.ptr_ = 0LL;
  if ( !this->m_inMoveSizeLoop )
  {
    if ( this->m_targetView.ptr_ )
    {
      if ( !this->m_badgeWindow.ptr_->HasForeground(this->m_badgeWindow.ptr_) )
      {
        ptr = this->m_chromeManagerInternal.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
        if ( ptr->GetForegroundView(ptr, &foregroundView.ptr_) >= 0 )
        {
          if ( !foregroundView.ptr_
            || !BadgeWindowController::IsTargetView(this, foregroundView.ptr_)
            && !BadgeWindowController::IsViewOwnedByTargetView(this, foregroundView.ptr_)
            || (v4 = this->m_targetView.ptr_,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId),
                enterpriseId._cchStringData = -1LL,
                enterpriseId._cchStringDataCapacity = -1LL,
                v4->GetEnterpriseId(v4, &enterpriseId._pszStringData) < 0)
            || !enterpriseId._pszStringData
            || this->m_targetView.ptr_->GetEnterpriseChromePreference(
                 this->m_targetView.ptr_,
                 &shouldShowEnterpriseChrome) < 0
            || !shouldShowEnterpriseChrome )
          {
            v2 = 1;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&enterpriseId);
  return v2;
}
