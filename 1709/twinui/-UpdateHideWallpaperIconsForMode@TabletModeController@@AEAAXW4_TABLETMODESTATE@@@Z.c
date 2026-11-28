/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180073BA8
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180073E90 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x18047484C (-CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(
        TabletModeController *this,
        const _TABLETMODESTATE mode)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_m_hideWallpaperIcons; // rbx
  HRESULT HideWallpaperIconsObject; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( mode )
  {
    p_m_hideWallpaperIcons = &this->m_hideWallpaperIcons;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideWallpaperIcons);
    HideWallpaperIconsObject = CreateHideWallpaperIconsObject(&p_m_hideWallpaperIcons->ptr_);
    if ( HideWallpaperIconsObject < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2A6u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        HideWallpaperIconsObject);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideWallpaperIcons);
  }
}
