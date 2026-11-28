/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180410AD8
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x18040CF60 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4d_ea_18040CF60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180410BAC (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804118D8 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(
        CTransportControlsManager *this,
        const wchar_t *pszAppId,
        tagSIZE sizeDesired,
        unsigned int a4)
{
  int AppLogoImageStream; // eax
  unsigned int v7; // r9d
  IStream *ptr; // rbx
  int v9; // esi
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+20h] [rbp-18h] BYREF

  spUntrustedStream.ptr_ = 0LL;
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszAppId, (unsigned int)pszAppId, &spUntrustedStream.ptr_);
  ptr = spUntrustedStream.ptr_;
  v9 = AppLogoImageStream;
  if ( AppLogoImageStream < 0 )
    PostMessageW(this->_hwnd, 0x407u, 0LL, 0LL);
  else
    v9 = CTransportControlsManager::_SanitizeImageStream(this, spUntrustedStream.ptr_, sizeDesired, v7);
  if ( v9 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, v9);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v9;
}
