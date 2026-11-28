/*
 * XREFs of DrawPie @ 0x1803C9CB8
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x180234D28 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18001A6B4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18001A748 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18024307C (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802430F4 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x1803C99A8 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, _DWORD *a2, unsigned int a3, int a4)
{
  int v5; // eax
  int v7; // edi
  int v8; // r10d
  int v11; // r12d
  int v12; // r13d
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+40h] [rbp-59h]
  __int64 v22; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+68h] [rbp-31h] BYREF
  int v24; // [rsp+70h] [rbp-29h]
  struct tagRECT v25; // [rsp+78h] [rbp-21h] BYREF
  __int64 v26; // [rsp+88h] [rbp-11h] BYREF
  int v27; // [rsp+90h] [rbp-9h]
  unsigned int v28[4]; // [rsp+98h] [rbp-1h] BYREF
  Image v29[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+B8h] [rbp+1Fh]

  v5 = a2[2] - *a2;
  v7 = v5;
  v8 = a2[3] - a2[1];
  if ( v5 >= v8 )
    v7 = a2[3] - a2[1];
  v25.left = 0;
  v25.top = 0;
  v11 = (v5 - v7) / 2;
  v25.right = 2 * v7;
  v25.bottom = 2 * v7;
  v12 = (v8 - v7) / 2;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v29, 2 * v7, 2 * v7);
  v13 = v31;
  v31 = 0;
  if ( !v13 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, (struct Image *)v29);
    v14 = v27;
    v27 = 0;
    if ( !v14 )
    {
      v15 = GdipSetCompositingMode(v26, 0LL);
      if ( v15 )
        v27 = v15;
      else
        v15 = 0;
      if ( !v15 )
      {
        _DrawPie((struct Gdiplus::Graphics *)&v26, &v25, a3, 2 * a4);
        Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v23, a1);
        v16 = v24;
        v17 = v23;
        v24 = 0;
        if ( !v16 )
        {
          v18 = GdipSetCompositingMode(v23, 0LL);
          if ( v18 )
            v24 = v18;
          else
            v18 = 0;
          if ( !v18 )
          {
            v19 = GdipSetInterpolationMode(v17, 7LL);
            if ( v19 )
              v24 = v19;
            else
              v19 = 0;
            if ( !v19 )
            {
              v28[0] = v11 + *a2;
              v28[1] = v12 + a2[1];
              v28[2] = v7;
              v28[3] = v7;
              Gdiplus::Graphics::DrawImage(
                (__int64)&v23,
                (__int64)v29,
                v28,
                0,
                0,
                v25.right,
                v25.bottom,
                v21,
                v22,
                0LL,
                0LL);
              v17 = v23;
            }
          }
        }
        GdipDeleteGraphics(v17);
      }
    }
    GdipDeleteGraphics(v26);
  }
  return GdipDisposeImage(v30);
}
