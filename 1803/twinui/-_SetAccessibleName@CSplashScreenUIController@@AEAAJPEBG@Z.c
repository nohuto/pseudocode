/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x18035E13C
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x18035D5E0 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1803AF1F0 (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(
        CSplashScreenUIController *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rdi

  v3 = *((_QWORD *)this + 8) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 8) )
  {
    v4 = (unsigned __int16 *)ShellConstructMessageStringW(g_hInstance, 9002LL, a2);
    LocalFree(0LL);
    if ( v4 )
      v3 = DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 8), v4);
    else
      v3 = -2147467259;
    LocalFree(v4);
  }
  return v3;
}
