/*
 * XREFs of ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18037DACC
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037D868 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18037C2D0 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_18037C2D0.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18037D724 (-_Close@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_LaunchPrivacyPolicy(SettingsController *this)
{
  AppInfo *ptr; // rdx
  wchar_t *v3; // rax
  _SHELLEXECUTEINFOW sei; // [rsp+20h] [rbp-29h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE v5; // [rsp+B0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> spSiteForExec; // [rsp+B8h] [rbp+6Fh] BYREF
  HWND__ *hWndSource; // [rsp+C0h] [rbp+77h] BYREF
  wchar_t *pszStringData; // [rsp+C8h] [rbp+7Fh] BYREF

  ptr = this->_spAppInfo.ptr_;
  spSiteForExec.ptr_ = 0LL;
  v5 = AVSP_USE_HALF;
  hWndSource = ptr->_hWndSource;
  pszStringData = ptr->_spszAppId._pszStringData;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CSourceViewSizePreference> >)&spSiteForExec,
              &v5,
              (const wchar_t **)&pszStringData,
              &hWndSource) >= 0 )
  {
    sei.cbSize = 112;
    memset_0(&sei.fMask, 0, 0x6CuLL);
    v3 = this->_spszPDPPrivacyUri._pszStringData;
    sei.lpDirectory = 0LL;
    sei.lpParameters = 0LL;
    sei.lpFile = v3;
    sei.hInstApp = (HINSTANCE__ *)spSiteForExec.ptr_;
    sei.fMask = 134218752;
    sei.nShow = 1;
    ShellExecuteExW(&sei);
  }
  SettingsController::_Close(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSiteForExec);
}
