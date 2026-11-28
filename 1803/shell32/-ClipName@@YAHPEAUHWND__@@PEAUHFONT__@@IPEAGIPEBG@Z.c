/*
 * XREFs of ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x18034E8AC
 * Callers:
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803511BC (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803517B0 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall ClipName(HWND hWnd, HFONT h, int a3, char *a4, unsigned int a5, unsigned __int16 *a6)
{
  __int64 result; // rax
  HDC DC; // rdi
  HGDIOBJ v12; // rbx
  tagSIZE sz; // [rsp+20h] [rbp-38h] BYREF

  result = 0LL;
  if ( a6 )
  {
    *(_WORD *)a4 = 0;
    DC = GetDC(hWnd);
    v12 = SelectObject(DC, h);
    StringCchCopyW(a4, 260LL, (char *)a6);
    sz = 0LL;
    GetTextExtentPointW(DC, L"\"", 1, &sz);
    PathCompactPathW(DC, (LPWSTR)a4, a3 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(hWnd, DC);
    return 1LL;
  }
  return result;
}
