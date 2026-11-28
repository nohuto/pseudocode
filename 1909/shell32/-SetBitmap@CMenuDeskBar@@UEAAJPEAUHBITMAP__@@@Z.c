/*
 * XREFs of ?SetBitmap@CMenuDeskBar@@UEAAJPEAUHBITMAP__@@@Z @ 0x18050B380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuDeskBar::SetBitmap(CMenuDeskBar *this, HBITMAP a2)
{
  HWND v4; // rcx
  HDC DC; // rax
  HDC v6; // rsi
  HDC CompatibleDC; // rax
  HDC v8; // rbp
  HGDIOBJ v9; // rbx
  _DWORD v10[8]; // [rsp+20h] [rbp-38h] BYREF

  *((_QWORD *)this + 7) = a2;
  if ( a2 )
  {
    if ( !GetObjectW(a2, 32, v10) )
      return 2147500037LL;
    v4 = (HWND)*((_QWORD *)this - 13);
    *((_DWORD *)this + 17) = v10[1];
    *((_DWORD *)this + 18) = v10[2];
    DC = GetDC(v4);
    v6 = DC;
    if ( DC )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      v8 = CompatibleDC;
      if ( CompatibleDC )
      {
        v9 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 7));
        *((_DWORD *)this + 19) = GetPixel(v8, 0, 0);
        SelectObject(v8, v9);
        DeleteDC(v8);
      }
      ReleaseDC(*((HWND *)this - 13), v6);
    }
  }
  return 0LL;
}
