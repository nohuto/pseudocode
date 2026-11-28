/*
 * XREFs of ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x180153070
 * Callers:
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801527C0 (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

void __fastcall CAutoPlayHandlerChooser::_RegisterFrameClassName(
        const unsigned __int16 *a1,
        __int64 (*a2)(HWND, unsigned int, unsigned __int64, __int64))
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-58h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)CAutoPlayHandlerChooser::FrameWndProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.lpszClassName = L"AutoplayHandlerChooser";
  RegisterClassW(&WndClass);
}
