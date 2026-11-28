/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180422284
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18030166C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C1C34 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x1804221B8 (--$make_shared@VCBasicSplashScreenLayout@SplashScreen@@@std@@YA-AV-$shared_ptr@VCBasicSplashScre.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x180422340 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_180422340.c)
 */

// Hidden C++ exception states: #wind=2
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        const unsigned __int16 *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // ebp
  _QWORD *v8; // rbx
  _QWORD *v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+50h] [rbp-28h]
  const unsigned __int16 *v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  v4 = (int)a4;
  v5 = (int)a3;
  v6 = (int)a2;
  v8 = std::make_shared<SplashScreen::CBasicSplashScreenLayout>(&v13);
  v10 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v11, &v15);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual((_DWORD)this, v6, v5, v4, (__int64)v10, (__int64)v8);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return this;
}
