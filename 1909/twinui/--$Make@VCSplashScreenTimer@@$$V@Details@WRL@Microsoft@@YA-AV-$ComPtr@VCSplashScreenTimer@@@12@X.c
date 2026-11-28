/*
 * XREFs of ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x1803E8DDC
 * Callers:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803E94D8 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803E90E4 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x1803E93C4 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<CSplashScreenTimer,>(_QWORD *a1)
{
  CSplashScreenTimer *v2; // rax
  CSplashScreenTimer *v3; // rax

  *a1 = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSplashScreenTimer::CSplashScreenTimer(v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(a1, v3);
  }
  return a1;
}
