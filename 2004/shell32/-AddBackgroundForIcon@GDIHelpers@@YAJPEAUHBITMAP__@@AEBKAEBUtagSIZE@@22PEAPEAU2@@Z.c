/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803AF2D4
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFCB8 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1803AF8C0 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        _DWORD *a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  HDC v9; // rdi
  unsigned int LastError; // r12d
  HDC v11; // rax
  HDC v12; // rbx
  HGDIOBJ v13; // r14
  const char *v14; // r9
  HBITMAP v15; // rax
  struct tagSIZE v16; // rsi
  HGDIOBJ v17; // r15
  LONG cx; // r9d
  const struct tagRECT *cy; // r8
  int v20; // r9d
  int v21; // r11d
  unsigned int hSection; // [rsp+20h] [rbp-E0h]
  bool offset; // [rsp+28h] [rbp-D8h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  HDC__ v28; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+94h] [rbp-6Ch]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+D0h] [rbp-30h] BYREF
  int wSrc; // [rsp+D4h] [rbp-2Ch]
  int hSrc; // [rsp+D8h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  CompatibleDC = CreateCompatibleDC(0LL);
  v9 = CompatibleDC;
  LastError = 0;
  if ( CompatibleDC )
  {
    v11 = CreateCompatibleDC(CompatibleDC);
    v12 = v11;
    if ( v11 )
    {
      v13 = SelectObject(v11, h);
      if ( GetObjectW(h, 32, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset(&pbmi.bmiHeader.biWidth, 0, 40);
        pbmi.bmiHeader.biWidth = *a3;
        pbmi.bmiHeader.biHeight = a3[1];
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
        v16 = (struct tagSIZE)v15;
        if ( v15 )
        {
          v17 = SelectObject(v9, v15);
          cx = a4->cx;
          v28.unused = (*a3 - a4->cx) / 2;
          cy = (const struct tagRECT *)(unsigned int)a4->cy;
          v29 = (a3[1] - (int)cy) / 2;
          v30 = cx + v28.unused;
          v31 = (_DWORD)cy + v29;
          GDIHelpers::FillRectARGB(v9, &v28, cy, *a2, hSection, offset);
          v20 = wSrc;
          if ( a5->cx < wSrc )
            v20 = a5->cx;
          v21 = hSrc;
          if ( a5->cy < hSrc )
            v21 = a5->cy;
          GdiAlphaBlend(
            v9,
            (*a3 - v20) / 2,
            (a3[1] - v21) / 2,
            v20,
            v21,
            v12,
            0,
            0,
            wSrc,
            hSrc,
            (BLENDFUNCTION)33488896);
          *a6 = v16;
          SelectObject(v9, v17);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (__int64)"Shell\\inc\\GDIHelpers.h",
            (const char *)0x8007000ELL);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x181,
                      (__int64)"Shell\\inc\\GDIHelpers.h",
                      v14);
      }
      SelectObject(v12, v13);
      DeleteDC(v12);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"Shell\\inc\\GDIHelpers.h",
        (const char *)0x8007000ELL);
    }
    DeleteDC(v9);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"Shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
  }
  return LastError;
}
