/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802441F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180019ED4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18001A26C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18001A2B8 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18001A590 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18001A6B4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18024307C (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802430F4 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180243764 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180243A68 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1802445E8 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x18024537C (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  Gdiplus::Bitmap *v8; // rsi
  __int64 v9; // rcx
  int v10; // ebx
  Gdiplus::Image *v12; // r14
  int v13; // ebx
  int v14; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  CImageData *v23; // rcx
  struct Image *v24; // rdx
  __int64 v25; // r9
  __int64 *v26; // rdi
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // [rsp+40h] [rbp-21h]
  __int64 v30; // [rsp+48h] [rbp-19h]
  __int64 v31; // [rsp+68h] [rbp+7h] BYREF
  int v32; // [rsp+70h] [rbp+Fh]
  __int64 v33; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v34; // [rsp+80h] [rbp+1Fh]
  unsigned int v35; // [rsp+84h] [rbp+23h]

  v8 = 0LL;
  v10 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v10 < 0 )
    goto LABEL_31;
  if ( *(_DWORD *)(v9 + 128) )
    return 2147745793LL;
  v12 = *(Gdiplus::Image **)(v9 + 112);
  if ( !v12 )
    v12 = *(Gdiplus::Image **)(v9 + 104);
  if ( a3 )
  {
    if ( !a2 )
    {
      Height = Gdiplus::Image::GetHeight(v12);
      Width = Gdiplus::Image::GetWidth(v12);
      a2 = MulDiv(Width, a3, Height);
    }
  }
  else
  {
    v13 = Gdiplus::Image::GetWidth(v12);
    v14 = Gdiplus::Image::GetHeight(v12);
    a3 = MulDiv(v14, a2, v13);
  }
  if ( a2 <= 1 )
    a2 = 1;
  if ( a3 <= 1 )
    a3 = 1;
  v17 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  if ( v17 )
    v8 = Gdiplus::Bitmap::Bitmap(v17, a2, a3);
  if ( v8 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v31, v8);
    v18 = GdipSetInterpolationMode(v31, a4);
    v19 = v32;
    v33 = 0LL;
    v34 = a2;
    if ( v18 )
      v19 = v18;
    v35 = a3;
    v32 = v19;
    v20 = Gdiplus::Image::GetHeight(v12);
    v21 = Gdiplus::Image::GetWidth(v12);
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                         (__int64)&v31,
                         (__int64)v12,
                         (unsigned int *)&v33,
                         0,
                         0,
                         v21,
                         v20,
                         v29,
                         v30,
                         (__int64)CImageData::QueryAbort,
                         a1) )
    {
      v10 = -2147467259;
    }
    else
    {
      v10 = 0;
      if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
      {
        Gdiplus::Image::GetVerticalResolution(v12);
        Gdiplus::Image::GetHorizontalResolution(v12);
        v22 = GdipBitmapSetResolution(*((_QWORD *)v8 + 1));
        if ( v22 )
          *((_DWORD *)v8 + 4) = v22;
        v24 = *(struct Image **)(a1 + 112);
        if ( !v24 )
          v24 = *(struct Image **)(a1 + 104);
        CImageData::_CopyImageProperties(v23, v24, v8);
        CImageData::_SetEditImage((CImageData *)a1, v8);
        *(_DWORD *)(a1 + 124) = 1;
        goto LABEL_29;
      }
      v10 = -2147467260;
    }
    (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v8)(v8, 1LL);
LABEL_29:
    GdipDeleteGraphics(v31);
    goto LABEL_31;
  }
  v10 = -2147024882;
LABEL_31:
  v25 = *(_QWORD *)(a1 + 72);
  if ( v25 )
  {
    if ( *(_WORD *)(v25 + 40) )
    {
      v26 = (__int64 *)(v25 + 8);
      v27 = *(__int64 **)(v25 + 8);
      if ( v27 )
      {
        if ( *(_DWORD *)(v25 + 560) )
        {
          v28 = *v27;
          v31 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v28 + 40))(v27, 0LL, 1LL, v25 + 32) >= 0 )
            SafeRelease<IUpdatableItemSet>(v26);
        }
      }
    }
  }
  return (unsigned int)v10;
}
