/*
 * XREFs of ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ @ 0x180434C9C
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180054B20 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeCoverWindow::ScaleFactorChanged(TabletModeCoverWindow *this)
{
  IUnknown **GITSitePtr; // rax
  Microsoft::WRL::ComPtr<ITabletModePositionerPriv> tabletModePositioner; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+40h] [rbp+18h] BYREF

  tabletModePositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, (Microsoft::WRL::FtmBase **)&result);
  LOBYTE(this) = IUnknown_QueryService(
                   *GITSitePtr,
                   &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                   &GUID_ef2ef97b_ee1b_47a0_ad0c_8478ec6c722f,
                   (void **)&tabletModePositioner.ptr_) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( (_BYTE)this )
    tabletModePositioner.ptr_->ScaleFactorChanged(tabletModePositioner.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
}
