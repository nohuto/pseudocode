/*
 * XREFs of IsolationAwareCreateWindowExW @ 0x180465F58
 * Callers:
 *     ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x180463020 (-CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANC.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1804662E8 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HWND__ *__fastcall IsolationAwareCreateWindowExW(
        DWORD dwExStyle,
        const wchar_t *lpClassName,
        const wchar_t *lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        void *lpParam)
{
  HWND__ *Window; // rax
  HWND__ *v18; // rsi
  BOOL v19; // ebx
  DWORD LastError; // edi
  unsigned __int64 ulpCookie; // [rsp+60h] [rbp-18h] BYREF
  HWND__ *windowResult; // [rsp+68h] [rbp-10h]

  windowResult = 0LL;
  ulpCookie = 0LL;
  if ( !__PAIR64__(IsolationAwarePrivateT_SqbjaYRiRY, IsolationAwarePrivateT_SAbnPgpgk)
    && !IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulpCookie) )
  {
    return 0LL;
  }
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  v18 = Window;
  windowResult = Window;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v19 = Window == 0LL;
    if ( Window )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulpCookie);
    if ( v19 )
      SetLastError(LastError);
  }
  return v18;
}
