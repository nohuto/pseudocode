/*
 * XREFs of DrawPie @ 0x180459ECC
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x1802B4004 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x180011CD4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180011D74 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x1802CE220 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802CE2A4 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180459B8C (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, _DWORD *a2, unsigned int a3)
{
  int v4; // eax
  int v6; // edi
  int v7; // r10d
  int v9; // r12d
  int v10; // r13d
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-31h] BYREF
  int v22; // [rsp+70h] [rbp-29h]
  struct tagRECT v23; // [rsp+78h] [rbp-21h] BYREF
  __int64 v24; // [rsp+88h] [rbp-11h] BYREF
  int v25; // [rsp+90h] [rbp-9h]
  unsigned int v26[4]; // [rsp+98h] [rbp-1h] BYREF
  Image v27[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+B0h] [rbp+17h]
  int v29; // [rsp+B8h] [rbp+1Fh]

  v4 = a2[2] - *a2;
  v6 = v4;
  v7 = a2[3] - a2[1];
  if ( v4 >= v7 )
    v6 = a2[3] - a2[1];
  v23.left = 0;
  v23.top = 0;
  v9 = (v4 - v6) / 2;
  v23.right = 2 * v6;
  v23.bottom = 2 * v6;
  v10 = (v7 - v6) / 2;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v27, 2 * v6, 2 * v6);
  v11 = v29;
  v29 = 0;
  if ( !v11 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v24, (struct Image *)v27);
    v12 = v25;
    v25 = 0;
    if ( !v12 )
    {
      v13 = GdipSetCompositingMode(v24, 0LL);
      if ( v13 )
        v25 = v13;
      else
        v13 = 0;
      if ( !v13 )
      {
        _DrawPie((struct Gdiplus::Graphics *)&v24, &v23, a3);
        Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v21, a1);
        v14 = v22;
        v15 = v21;
        v22 = 0;
        if ( !v14 )
        {
          v16 = GdipSetCompositingMode(v21, 0LL);
          if ( v16 )
            v22 = v16;
          else
            v16 = 0;
          if ( !v16 )
          {
            v17 = GdipSetInterpolationMode(v15, 7LL);
            if ( v17 )
              v22 = v17;
            else
              v17 = 0;
            if ( !v17 )
            {
              v26[0] = v9 + *a2;
              v26[1] = v10 + a2[1];
              v26[2] = v6;
              v26[3] = v6;
              Gdiplus::Graphics::DrawImage(
                (__int64)&v21,
                (__int64)v27,
                v26,
                0,
                0,
                v23.right,
                v23.bottom,
                v19,
                v20,
                0LL,
                0LL);
              v15 = v21;
            }
          }
        }
        GdipDeleteGraphics(v15);
      }
    }
    GdipDeleteGraphics(v24);
  }
  return GdipDisposeImage(v28);
}
