/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18020C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18020C9A4 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x18020CAA0 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18022A0F8 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(
        CDevicePickerExperienceManager *this,
        const Windows::Foundation::Rect *position,
        Windows::UI::Popups::Placement placement)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  float Y; // xmm1_4
  HWND__ *hwndParent; // r9
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm1_4
  tagRECT v12; // xmm0
  tagRECT rectPosition; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+40h] [rbp-48h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_224._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  Y = position->Y;
  hwndParent = this->_hwndParent;
  v9 = position->X + position->Width;
  rectPosition.left = (int)position->X;
  v10 = (int)Y;
  v11 = Y + position->Height;
  rectPosition.top = v10;
  rectPosition.right = (int)v9;
  rectPosition.bottom = (int)v11;
  v12 = *CDevicePickerExperienceManager::_CalculatePopupRect((tagRECT *)_TlgData, &rectPosition, placement, hwndParent);
  this->_fAllowShowPopup = 1;
  this->_rectPopup = v12;
  CDevicePickerExperienceManager::_UpdateViewPosition(this);
  if ( this->_viewExperience._viewState == NotVisible )
  {
    CSingleViewShellExperience::Show(&this->_viewExperience, NoActivate);
  }
  else if ( this->_viewExperience._viewState == 2 )
  {
    CSingleViewShellExperience::Uncloak(&this->_viewExperience);
  }
  return 0LL;
}
