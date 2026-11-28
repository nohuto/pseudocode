/*
 * XREFs of SHInvokePrinterCommandA @ 0x180175CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x180175D80 (SHInvokePrinterCommandW.c)
 */

BOOL __stdcall SHInvokePrinterCommandA(HWND hwnd, UINT uAction, LPCSTR lpBuf1, LPCSTR lpBuf2, BOOL fModal)
{
  WCHAR *v5; // rbx
  WCHAR *v9; // rdi
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR lpWideCharStr[264]; // [rsp+240h] [rbp-248h] BYREF

  v5 = 0LL;
  v9 = 0LL;
  if ( lpBuf1 )
  {
    if ( MultiByteToWideChar(0, 0, lpBuf1, -1, WideCharStr, 260) <= 0 )
      return (int)v5;
    v9 = WideCharStr;
  }
  if ( !lpBuf2 )
  {
LABEL_7:
    LODWORD(v5) = SHInvokePrinterCommandW(hwnd, uAction, v9, v5, fModal);
    return (int)v5;
  }
  if ( MultiByteToWideChar(0, 0, lpBuf2, -1, lpWideCharStr, 260) > 0 )
  {
    v5 = lpWideCharStr;
    goto LABEL_7;
  }
  return (int)v5;
}
