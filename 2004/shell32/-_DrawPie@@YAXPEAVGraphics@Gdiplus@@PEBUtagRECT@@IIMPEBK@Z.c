/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180459B8C
 * Callers:
 *     DrawPie @ 0x180459ECC (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x1802B07D4 (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 *     ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z @ 0x180459A14 (-AddArc@GraphicsPath@Gdiplus@@QEAA-AW4Status@2@HHHHMM@Z.c)
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180459A68 (-FillEllipse@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ?FillPie@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHHMM@Z @ 0x180459AAC (-FillPie@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHHMM@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x180459B10 (-SetClip@Graphics@Gdiplus@@QEAA-AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z.c)
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x180459B58 (-SetColor@SolidBrush@Gdiplus@@QEAA-AW4Status@2@AEBVColor@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, unsigned int a3)
{
  int PathLastPoint; // eax
  int v7; // ecx
  LONG top; // edx
  int v9; // r8d
  int v10; // ecx
  LONG v11; // edx
  int v12; // r8d
  int v13; // ecx
  DWORD SysColor; // eax
  DWORD v15; // [rsp+48h] [rbp-69h] BYREF
  LONG left; // [rsp+4Ch] [rbp-65h] BYREF
  LONG v17; // [rsp+50h] [rbp-61h]
  int v18; // [rsp+54h] [rbp-5Dh]
  int v19; // [rsp+58h] [rbp-59h]
  char v20[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-49h]
  float v22[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v23; // [rsp+80h] [rbp-31h] BYREF
  int v24; // [rsp+88h] [rbp-29h]

  v15 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v20, (const struct Gdiplus::Color *)&v15);
  if ( a3 > 0x1F4 )
  {
    v15 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v20, &v15);
    v23 = 0LL;
    v24 = GdipCreatePath(0LL, &v23);
    Gdiplus::GraphicsPath::AddArc((__int64)&v23);
    v22[1] = 0.0;
    v22[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v23, v22);
    v7 = v24;
    if ( PathLastPoint )
      v7 = PathLastPoint;
    v24 = v7;
    top = a2->top;
    v9 = a2->bottom - top;
    v10 = a2->right - (int)v22[0];
    left = (int)v22[0];
    v17 = top;
    v18 = v10;
    v19 = v9;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v20);
    v11 = a2->top;
    v12 = a2->bottom - v11;
    v13 = a2->right - a2->left;
    left = a2->left;
    v17 = v11;
    v18 = v13;
    v19 = v12;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    GdipDeletePath(v23);
  }
  if ( a3 < 0x3E8 )
  {
    v15 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v20, &v15);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v20);
  }
  v15 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v20, &v15);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v20);
  }
  else if ( a3 )
  {
    Gdiplus::Graphics::FillPie((__int64)a1, (__int64)v20);
  }
  SysColor = GetSysColor(5);
  v15 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v20, &v15);
  Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v20);
  GdipDeleteBrush(v21);
}
