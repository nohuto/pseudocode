/*
 * XREFs of sub_1803B5B24 @ 0x1803B5B24
 * Callers:
 *     sub_1803EBD58 @ 0x1803EBD58 (sub_1803EBD58.c)
 *     sub_1803EC3CC @ 0x1803EC3CC (sub_1803EC3CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803B5B24(HWND hWnd, LPCWSTR lpchText, __int64 a3, LONG *a4)
{
  HDC DC; // rbp
  void *v8; // rax
  HGDIOBJ v9; // rax
  unsigned int v10; // edi
  void *v11; // r15
  signed int LastError; // eax
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DC = GetDC(hWnd);
  v8 = (void *)SendMessageW(hWnd, 0x31u, 0LL, 0LL);
  v9 = SelectObject(DC, v8);
  rc.right = *a4;
  v10 = 0;
  rc.bottom = a4[1];
  *(_QWORD *)&rc.left = 0LL;
  v11 = v9;
  if ( DrawTextW(DC, lpchText, -1, &rc, 0xC10u) )
  {
    *a4 = rc.right - rc.left;
    a4[1] = rc.bottom - rc.top;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    LastError = GetLastError();
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    else
      v10 = LastError;
  }
  SelectObject(DC, v11);
  ReleaseDC(hWnd, DC);
  return v10;
}
