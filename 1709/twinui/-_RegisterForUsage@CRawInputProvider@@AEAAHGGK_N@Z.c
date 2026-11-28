/*
 * XREFs of ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18001829C
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800183D8 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180018460 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CRawInputProvider::_RegisterForUsage(
        CRawInputProvider *this,
        unsigned __int16 nUsagePage,
        unsigned __int16 nUsage,
        unsigned int dwFlags,
        bool fRegister)
{
  HWND__ *hwnd; // rax
  unsigned int v6; // r9d
  tagRAWINPUTDEVICE rgDevices[1]; // [rsp+20h] [rbp-18h] BYREF

  hwnd = 0LL;
  v6 = ((unsigned __int8)-fRegister + 1) | dwFlags;
  if ( fRegister )
    hwnd = this->_hwnd;
  rgDevices[0].usUsagePage = nUsagePage;
  rgDevices[0].usUsage = nUsage;
  rgDevices[0].dwFlags = v6;
  rgDevices[0].hwndTarget = hwnd;
  return RegisterRawInputDevices(rgDevices, 1u, 0x10u);
}
