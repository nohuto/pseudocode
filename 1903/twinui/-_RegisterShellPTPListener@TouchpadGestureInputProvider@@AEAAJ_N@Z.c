/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x18008ED14
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18008EAA0 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x1803F9E90 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(
        TouchpadGestureInputProvider *this,
        bool fRegister)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)RegisterShellPTPListener(this->_hwnd, fRegister) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x58u,
             "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp");
}
