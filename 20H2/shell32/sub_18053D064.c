/*
 * XREFs of sub_18053D064 @ 0x18053D064
 * Callers:
 *     sub_18053CF10 @ 0x18053CF10 (sub_18053CF10.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18053D064(__int64 a1)
{
  HWND v2; // rcx
  HWND v3; // rax
  HDC DC; // rdi
  LONG v5; // edx
  LONG v6; // r8d
  HDC hdcSrc; // rax
  HWND v8; // rcx
  BLENDFUNCTION pblend; // [rsp+68h] [rbp+27h] BYREF
  POINT pptSrc; // [rsp+70h] [rbp+2Fh] BYREF
  SIZE psize; // [rsp+78h] [rbp+37h] BYREF
  POINT pptDst; // [rsp+80h] [rbp+3Fh] BYREF

  v2 = *(HWND *)(a1 + 16);
  if ( v2
    || (v3 = sub_18008B230(0x800A8u, L"SysFader", L"SysFader", 0x80000000, 0, 0, 0, 0, 0LL, 0LL, hInstance, 0LL),
        *(_QWORD *)(a1 + 16) = v3,
        (v2 = v3) != 0LL) )
  {
    DC = GetDC(v2);
    if ( DC )
    {
      v5 = *(_DWORD *)(a1 + 24);
      v6 = *(_DWORD *)(a1 + 28);
      psize.cx = *(_DWORD *)(a1 + 32) - v5;
      hdcSrc = *(HDC *)(a1 + 40);
      psize.cy = *(_DWORD *)(a1 + 36) - v6;
      v8 = *(HWND *)(a1 + 16);
      pptDst.x = v5;
      pptDst.y = v6;
      pptSrc = 0LL;
      pblend = (BLENDFUNCTION)13107200;
      UpdateLayeredWindow(v8, DC, &pptDst, &psize, hdcSrc, &pptSrc, 0, &pblend, 2u);
      ReleaseDC(*(HWND *)(a1 + 16), DC);
    }
    LODWORD(v3) = SetWindowPos(*(HWND *)(a1 + 16), HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x53u);
  }
  return (int)v3;
}
