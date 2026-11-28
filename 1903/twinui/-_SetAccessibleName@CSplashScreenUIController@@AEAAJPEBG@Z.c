/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x1803E38E4
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x1803E2D30 (-AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18041618C (ShellConstructMessageStringW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_SetAccessibleName(
        CSplashScreenUIController *this,
        const wchar_t *pszAppName)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rdi
  unsigned int v5; // eax

  if ( this->_pElement )
  {
    v4 = ShellConstructMessageStringW(g_hInstance, (const wchar_t *)0x232A, pszAppName);
    LocalFree(0LL);
    if ( v4 )
    {
      DirectUI::Element::SetAccName(this->_pElement, v4);
      v3 = v5;
    }
    else
    {
      v3 = -2147467259;
    }
    LocalFree(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
