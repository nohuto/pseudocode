/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x18043693C
 * Callers:
 *     DrawPie @ 0x180436C58 (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x1802809C8 (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 *     ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z @ 0x1804367C4 (-AddArc@GraphicsPath@Gdiplus@@QEAA-AW4Status@2@HHHHMM@Z.c)
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180436818 (-FillEllipse@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ?FillPie@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHHMM@Z @ 0x18043685C (-FillPie@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHHMM@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x1804368C0 (-SetClip@Graphics@Gdiplus@@QEAA-AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z.c)
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x180436908 (-SetColor@SolidBrush@Gdiplus@@QEAA-AW4Status@2@AEBVColor@2@@Z.c)
 */

void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, unsigned int a3)
{
  int PathLastPoint; // eax
  int v7; // ecx
  LONG top; // edx
  LONG right; // eax
  LONG v10; // edx
  int v11; // eax
  int v12; // eax
  DWORD SysColor; // eax
  DWORD v14; // [rsp+48h] [rbp-59h] BYREF
  LONG left; // [rsp+4Ch] [rbp-55h] BYREF
  LONG v16; // [rsp+50h] [rbp-51h]
  int v17; // [rsp+54h] [rbp-4Dh]
  int v18; // [rsp+58h] [rbp-49h]
  _BYTE v19[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20; // [rsp+68h] [rbp-39h]
  float v21[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v22; // [rsp+80h] [rbp-21h] BYREF
  int v23; // [rsp+88h] [rbp-19h]

  v14 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v19, (const struct Gdiplus::Color *)&v14);
  if ( a3 > 0x1F4 )
  {
    v14 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v19, &v14);
    v22 = 0LL;
    v23 = GdipCreatePath(0LL, &v22);
    Gdiplus::GraphicsPath::AddArc((__int64)&v22);
    v21[1] = 0.0;
    v21[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v22, v21);
    v7 = v23;
    top = a2->top;
    if ( PathLastPoint )
      v7 = PathLastPoint;
    v16 = a2->top;
    right = a2->right;
    v23 = v7;
    left = (int)v21[0];
    v17 = right - (int)v21[0];
    v18 = a2->bottom - top;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v19);
    v10 = a2->top;
    v11 = a2->right - a2->left;
    left = a2->left;
    v17 = v11;
    v12 = a2->bottom - v10;
    v16 = v10;
    v18 = v12;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    GdipDeletePath(v22);
  }
  if ( a3 < 0x3E8 )
  {
    v14 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v19, &v14);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v19);
  }
  v14 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v19, &v14);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v19);
  }
  else if ( a3 )
  {
    Gdiplus::Graphics::FillPie((__int64)a1, (__int64)v19);
  }
  SysColor = GetSysColor(5);
  v14 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v19, &v14);
  Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v19);
  GdipDeleteBrush(v20);
}
