/*
 * XREFs of ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180018364
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180018460 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180018550 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRawInputProvider::_RegisterMouseRawInput(CRawInputProvider *this, bool fRegister)
{
  unsigned int v4; // edx
  HWND__ *hwnd; // rax
  tagRAWINPUTDEVICE pRawInputDevices; // [rsp+20h] [rbp-18h] BYREF

  if ( this->_fReceivingMouseRawInput != fRegister )
  {
    v4 = (unsigned __int8)-fRegister + 1;
    if ( fRegister )
      hwnd = this->_hwnd;
    else
      hwnd = 0LL;
    pRawInputDevices.dwFlags = v4;
    *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
    pRawInputDevices.hwndTarget = hwnd;
    if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
      this->_fReceivingMouseRawInput = fRegister;
  }
}
