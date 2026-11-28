/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x1803AA06C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1803A68A0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c00_ea_1803A68A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803AA128 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1803AAD48 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(HWND *this, PCWSTR pszItem, struct tagSIZE a3)
{
  unsigned int v6; // edx
  int AppLogoImageStream; // edi
  unsigned int v8; // r9d
  struct IStream *v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszItem, v6, v10);
  if ( AppLogoImageStream < 0 )
    PostMessageW(*this, 0x407u, 0LL, 0LL);
  else
    AppLogoImageStream = CTransportControlsManager::_SanitizeImageStream(
                           (CTransportControlsManager *)this,
                           v10[0],
                           a3,
                           v8);
  if ( AppLogoImageStream < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
      AppLogoImageStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return (unsigned int)AppLogoImageStream;
}
