/*
 * XREFs of sub_18032EF10 @ 0x18032EF10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18032FDCC @ 0x18032FDCC (sub_18032FDCC.c)
 *     sub_1803323A0 @ 0x1803323A0 (sub_1803323A0.c)
 */

__int64 __fastcall sub_18032EF10(__int64 a1)
{
  HDC WindowDC; // rsi
  void *v3; // rax
  HGDIOBJ v4; // rax
  HWND v5; // rcx
  void *v6; // rdi
  int v7; // ebx
  int v8; // eax
  tagRECT rc; // [rsp+38h] [rbp-70h] BYREF
  tagTEXTMETRICW tm; // [rsp+48h] [rbp-60h] BYREF

  WindowDC = GetWindowDC(*(HWND *)(a1 + 80));
  if ( WindowDC )
  {
    v3 = (void *)sub_1803323A0(a1);
    v4 = SelectObject(WindowDC, v3);
    v5 = *(HWND *)(a1 + 80);
    v6 = v4;
    rc = 0LL;
    v7 = GetWindowLongW(v5, -20) & 0x2000;
    v8 = lstrlenW(*(LPCWSTR *)(a1 + 32));
    DrawTextW(WindowDC, *(LPCWSTR *)(a1 + 32), v8, &rc, v7 != 0 ? 134144 : 3072);
    GetTextMetricsW(WindowDC, &tm);
    SelectObject(WindowDC, v6);
    sub_18032FDCC(WindowDC);
    ReleaseDC(*(HWND *)(a1 + 80), WindowDC);
  }
  return 0LL;
}
