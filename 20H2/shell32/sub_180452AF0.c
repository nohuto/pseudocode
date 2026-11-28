/*
 * XREFs of sub_180452AF0 @ 0x180452AF0
 * Callers:
 *     sub_180452F50 @ 0x180452F50 (sub_180452F50.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_180453284 @ 0x180453284 (sub_180453284.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall sub_180452AF0(DirectUI::Element *a1)
{
  HBITMAP v2; // rdi
  int v3; // r15d
  HDC DC; // rax
  HDC v5; // r14
  HDC CompatibleDC; // rsi
  __int64 v7; // rbx
  HBITMAP v8; // rax
  HGDIOBJ v9; // r12
  __int64 v11; // [rsp+40h] [rbp-31h] BYREF
  void *ppvBits; // [rsp+48h] [rbp-29h] BYREF
  struct DirectUI::Value *v13; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-9h] BYREF

  v2 = 0LL;
  v3 = -2147467259;
  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v13 = 0LL;
      v7 = (__int64)*DirectUI::Element::GetExtent(a1, &v13);
      memset(&pbmi.bmiHeader.biXPelsPerMeter, 0, 20);
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v7;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biSizeImage = 4 * v7 * HIDWORD(v7);
      ppvBits = 0LL;
      v8 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v2 = v8;
      if ( v8 )
      {
        v9 = SelectObject(CompatibleDC, v8);
        if ( v9 )
        {
          v11 = 0LL;
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = v7;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v3 = sub_180453284((_DWORD)CompatibleDC, (unsigned int)&v11, (unsigned int)&rc, (_DWORD)a1, (__int64)a1);
          SelectObject(CompatibleDC, v9);
        }
      }
      DeleteDC(CompatibleDC);
      sub_1800C5FE4(&v13);
    }
    ReleaseDC(0LL, v5);
    if ( v3 < 0 && v2 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180644E80);
      DeleteObject(v2);
      return 0LL;
    }
  }
  return v2;
}
