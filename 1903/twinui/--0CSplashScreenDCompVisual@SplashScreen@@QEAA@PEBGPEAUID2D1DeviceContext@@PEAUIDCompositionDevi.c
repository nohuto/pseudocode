/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18043C7E8
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803211E8 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013988C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803E25B4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18043C918 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18043C918.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18043D3F0 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        wchar_t *appId,
        ID2D1DeviceContext *pD2D1DeviceContext,
        IDCompositionDevice *pDevice)
{
  char *v8; // rax
  __int64 v9; // r8
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *config; // rax
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> layout; // [rsp+38h] [rbp-40h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> result; // [rsp+48h] [rbp-30h] BYREF
  wchar_t *_V0; // [rsp+88h] [rbp+10h] BYREF

  _V0 = appId;
  v8 = (char *)operator new(0x30uLL);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 3) = 1;
    *(_QWORD *)v8 = std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
    SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((SplashScreen::CBasicSplashScreenLayout *)(v8 + 16));
  }
  else
  {
    v9 = 0LL;
  }
  layout = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(
    &layout,
    (SplashScreen::CBasicSplashScreenLayout *)(v9 + 16),
    (std::_Ref_count_base *)v9);
  config = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
             (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
             (const wchar_t **)&_V0);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
    this,
    appId,
    pD2D1DeviceContext,
    pDevice,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)config,
    (const std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *)&layout);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  if ( layout._Rep )
    std::_Ref_count_base::_Decref(layout._Rep);
}
