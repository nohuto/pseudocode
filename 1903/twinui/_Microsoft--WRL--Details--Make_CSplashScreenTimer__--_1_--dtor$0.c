/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor$0 @ 0x1803E3CAB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E4070 (--1-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::~ComPtr<CSplashScreenTimer>(*(Microsoft::WRL::ComPtr<CSplashScreenTimer> **)(a2 + 64));
  }
}
