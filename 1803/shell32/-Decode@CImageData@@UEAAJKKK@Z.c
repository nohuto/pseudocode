/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x180019A50
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180243FE0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x18001A18C (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x18001A224 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18001A26C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18001A2B8 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x18001A524 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18001A590 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x18001A640 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180243810 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x1802439C0 (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18024484C (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r14
  _QWORD *v10; // r15
  int ImageRawFormat; // eax
  __int64 v12; // rax
  unsigned int FrameCount; // eax
  unsigned int v14; // eax
  int PixelFormat; // ebp
  int v16; // eax
  __int64 v17; // r9
  __int64 Width; // rbp
  int Height; // eax
  int (*v21)(void *); // r9
  __int64 v22; // rdx
  int v23; // eax
  bool v24; // cc
  struct Image *ThumbnailImage; // r14
  void (__fastcall ***v26)(_QWORD, __int64); // rcx
  Gdiplus::Image *v27; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v29; // ebp
  HLOCAL v30; // rax
  __int64 v31; // r14
  int PropertyItem; // eax
  bool v33; // zf
  __int64 v34; // r14
  __int64 v35; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-50h] BYREF

  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( *((_DWORD *)this + 21) )
    return 1LL;
  *((_DWORD *)this + 22) = a2;
  *((_DWORD *)this + 23) = a3;
  *((_DWORD *)this + 24) = a4;
  v5 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
  if ( v5 >= 0 )
  {
    v6 = GdipAlloc(24LL);
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 9);
      *(_QWORD *)v6 = &Gdiplus::Image::`vftable';
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_DWORD *)(v6 + 16) = GdipLoadImageFromStreamICM(v7);
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + 13) = v6;
    if ( v6 )
    {
      v8 = *(_DWORD *)(v6 + 16);
      *(_DWORD *)(v6 + 16) = 0;
      v9 = *((_QWORD *)this + 13);
      if ( v8 )
      {
        if ( v9 )
          (**(void (__fastcall ***)(_QWORD, __int64))v9)(*((_QWORD *)this + 13), 1LL);
        *((_QWORD *)this + 13) = 0LL;
      }
      else
      {
        *((_DWORD *)this + 35) = 1;
        if ( (*((_BYTE *)this + 88) & 1) == 0 )
        {
          v10 = (_QWORD *)((char *)this + 144);
          ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v9 + 8), (char *)this + 144);
          if ( ImageRawFormat )
            *(_DWORD *)(v9 + 16) = ImageRawFormat;
          v12 = *v10 - ImageFormatTIFF;
          if ( *v10 == ImageFormatTIFF )
            v12 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v12 && CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
          {
            *((_DWORD *)this + 35) = 0;
            VariantClear(&pvarg);
          }
          FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
          *((_DWORD *)this + 40) = FrameCount;
          if ( FrameCount <= 1 )
          {
            v14 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
            *((_DWORD *)this + 40) = v14;
            if ( v14 > 1 )
            {
              v27 = (Gdiplus::Image *)*((_QWORD *)this + 13);
              *((_DWORD *)this + 32) = 1;
              PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v27, 0x5100u);
              v29 = PropertyItemSize;
              if ( PropertyItemSize )
              {
                v30 = LocalAlloc(0x40u, PropertyItemSize);
                *((_QWORD *)this + 21) = v30;
                if ( v30 )
                {
                  v31 = *((_QWORD *)this + 13);
                  PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v31 + 8), 20736LL, v29, v30);
                  if ( PropertyItem )
                    *(_DWORD *)(v31 + 16) = PropertyItem;
                  else
                    PropertyItem = 0;
                  if ( PropertyItem )
                  {
                    LocalFree(*((HLOCAL *)this + 21));
                    *((_QWORD *)this + 21) = 0LL;
                  }
                }
              }
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 0;
          if ( !*((_DWORD *)this + 40) )
            *((_DWORD *)this + 40) = 1;
          if ( *((_DWORD *)this + 32) && CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
          {
            v33 = pvarg.lVal == 0;
            *((_DWORD *)this + 34) = pvarg.lVal;
            *((_DWORD *)this + 33) = v33;
            VariantClear(&pvarg);
          }
          PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
          if ( *((_DWORD *)this + 35) )
          {
            if ( *((_DWORD *)this + 32)
              || (int)CEncoderInfo::_GetEncoderFromFormat(
                        (CImageData *)((char *)this + 32),
                        (const struct _GUID *)this + 9,
                        0LL) < 0
              || (v16 = 1, (PixelFormat & 0x100000) != 0) )
            {
              v16 = 0;
            }
            *((_DWORD *)this + 35) = v16;
          }
          goto LABEL_24;
        }
        Width = (int)Gdiplus::Image::GetWidth((Gdiplus::Image *)v9);
        Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
        v22 = *((int *)this + 23);
        if ( (int)Width > (int)v22 || Height > *((_DWORD *)this + 24) )
        {
          if ( Height * v22 <= Width * *((int *)this + 24) )
          {
            Height = MulDiv(Height, v22, Width);
            LODWORD(Width) = *((_DWORD *)this + 23);
            if ( Height < 1 )
              Height = 1;
          }
          else
          {
            v23 = MulDiv(Width, *((_DWORD *)this + 24), Height);
            v24 = v23 < 1;
            LODWORD(Width) = v23;
            Height = *((_DWORD *)this + 24);
            if ( v24 )
              LODWORD(Width) = 1;
          }
        }
        ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v21, this);
        if ( ThumbnailImage )
        {
          if ( !(unsigned int)CImageData::QueryAbort(this) )
          {
            v26 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
            if ( v26 )
              (**v26)(v26, 1LL);
            *((_QWORD *)this + 13) = ThumbnailImage;
            goto LABEL_24;
          }
          (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
        }
      }
      v5 = -2147467259;
    }
    else
    {
      v5 = -2147024882;
    }
  }
LABEL_24:
  v17 = *((_QWORD *)this + 9);
  if ( v17 )
  {
    if ( *(_WORD *)(v17 + 40) )
    {
      v34 = v17 + 8;
      v35 = *(_QWORD *)(v17 + 8);
      if ( v35 )
      {
        if ( *(_DWORD *)(v17 + 560) )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v35 + 40LL))(
                 v35,
                 0LL,
                 1LL,
                 v17 + 32) >= 0 )
            SafeRelease<IUpdatableItemSet>(v34);
        }
      }
    }
  }
  *((_DWORD *)this + 21) = 1;
  return (unsigned int)v5;
}
