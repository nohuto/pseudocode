/*
 * XREFs of ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801718F0
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016E964 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x18017219C (-_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(
        CAutoPlayHandlerChooser *this,
        __int64 (__fastcall *a2)(HWND__ *, unsigned int, unsigned __int64, __int64))
{
  unsigned int v2; // ebx
  HWND__ *Window; // rax
  signed int LastError; // eax

  v2 = 0;
  if ( !this->_hwndFrame )
  {
    CAutoPlayHandlerChooser::_RegisterFrameClassName((const wchar_t *)this, a2);
    Window = CreateWindowExW(
               0,
               L"AutoplayHandlerChooser",
               0LL,
               0,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               (HINSTANCE)&CLSID_OpenControlPanel,
               0LL);
    this->_hwndFrame = Window;
    if ( Window )
    {
      SetWindowLongPtrW(Window, -21, (LONG_PTR)this);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v2;
}
