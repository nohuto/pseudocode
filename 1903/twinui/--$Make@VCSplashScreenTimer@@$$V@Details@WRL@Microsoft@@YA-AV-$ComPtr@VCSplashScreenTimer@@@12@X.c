/*
 * XREFs of ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x1803E3C2C
 * Callers:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803E4328 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803E3F34 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803E4214 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CSplashScreenTimer> *__fastcall Microsoft::WRL::Details::Make<CSplashScreenTimer,>(
        Microsoft::WRL::ComPtr<CSplashScreenTimer> *result)
{
  CSplashScreenTimer *v2; // rax
  CSplashScreenTimer *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, &std::nothrow);
  if ( v2 )
  {
    CSplashScreenTimer::CSplashScreenTimer(v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(result, v3);
  }
  return result;
}
