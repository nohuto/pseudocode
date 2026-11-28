/*
 * XREFs of ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18040801C
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1802F00E0 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013BF20 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803AE8B4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18040814C (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18040814C.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x180408C00 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SplashScreen::CSplashScreenDCompVisual *__fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        const unsigned __int16 *a2,
        struct ID2D1DeviceContext *a3,
        struct IDCompositionDevice *a4)
{
  int v4; // esi
  int v5; // ebp
  int v6; // edi
  _DWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rax
  std::_Ref_count_base *v12[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+50h] [rbp-28h]
  const unsigned __int16 *v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  v4 = (int)a4;
  v5 = (int)a3;
  v6 = (int)a2;
  v8 = operator new(0x30uLL);
  if ( v8 )
  {
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
    SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout((SplashScreen::CBasicSplashScreenLayout *)(v8 + 4));
  }
  else
  {
    v9 = 0LL;
  }
  *(_OWORD *)v12 = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(v12, v9 + 16, v9);
  v10 = std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&v13, &v15);
  SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual((_DWORD)this, v6, v5, v4, (__int64)v10, (__int64)v12);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  return this;
}
