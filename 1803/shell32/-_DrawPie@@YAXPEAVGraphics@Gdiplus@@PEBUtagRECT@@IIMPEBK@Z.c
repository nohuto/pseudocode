/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x1803C99A8
 * Callers:
 *     DrawPie @ 0x1803C9CB8 (DrawPie.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x180231B60 (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1803C98B4 (-FillEllipse@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ?FillPie@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHHMM@Z @ 0x1803C98EC (-FillPie@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHHMM@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x1803C9944 (-SetClip@Graphics@Gdiplus@@QEAA-AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z.c)
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x1803C9980 (-SetColor@SolidBrush@Gdiplus@@QEAA-AW4Status@2@AEBVColor@2@@Z.c)
 */

void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, unsigned int a3, int a4)
{
  int v8; // edi
  unsigned int v9; // esi
  int v10; // eax
  __int64 left; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v14; // ecx
  int PathLastPoint; // eax
  int v16; // ecx
  LONG top; // edx
  LONG right; // eax
  LONG v19; // edx
  int v20; // eax
  int v21; // eax
  DWORD SysColor; // eax
  DWORD v23; // [rsp+48h] [rbp-59h] BYREF
  LONG v24; // [rsp+4Ch] [rbp-55h] BYREF
  LONG v25; // [rsp+50h] [rbp-51h]
  int v26; // [rsp+54h] [rbp-4Dh]
  int v27; // [rsp+58h] [rbp-49h]
  _BYTE v28[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v29; // [rsp+68h] [rbp-39h]
  float v30[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v31; // [rsp+80h] [rbp-21h] BYREF
  int v32; // [rsp+88h] [rbp-19h]

  v23 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v28, (const struct Gdiplus::Color *)&v23);
  v8 = a2->bottom - a4 - a2->top - 1;
  v9 = a2->right - a2->left - 1;
  if ( a3 > 0x1F4 )
  {
    v23 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v28, &v23);
    v31 = 0LL;
    v10 = GdipCreatePath(0LL, &v31);
    left = (unsigned int)a2->left;
    v12 = (unsigned int)(a4 + a2->top);
    v32 = v10;
    v13 = GdipAddPathArcI(v31, left, v12, v9, v8, 0, (float)((float)((float)(int)a3 * 360.0) / 1000.0) - 180.0);
    v14 = v32;
    if ( v13 )
      v14 = v13;
    v30[1] = 0.0;
    v30[0] = 0.0;
    v32 = v14;
    PathLastPoint = GdipGetPathLastPoint(v31, v30);
    v16 = v32;
    top = a2->top;
    if ( PathLastPoint )
      v16 = PathLastPoint;
    v25 = a2->top;
    right = a2->right;
    v32 = v16;
    v24 = (int)v30[0];
    v26 = right - (int)v30[0];
    v27 = a2->bottom - top;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v24);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v28);
    v19 = a2->top;
    v20 = a2->right - a2->left;
    v24 = a2->left;
    v26 = v20;
    v21 = a2->bottom - v19;
    v25 = v19;
    v27 = v21;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v24);
    GdipDeletePath(v31);
  }
  if ( a3 < 0x3E8 )
  {
    v23 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v28, &v23);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v28);
  }
  v23 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v28, &v23);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v28);
  }
  else if ( a3 )
  {
    Gdiplus::Graphics::FillPie((__int64)a1, (__int64)v28);
  }
  SysColor = GetSysColor(5);
  v23 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v28, &v23);
  Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v28);
  GdipDeleteBrush(v29);
}
