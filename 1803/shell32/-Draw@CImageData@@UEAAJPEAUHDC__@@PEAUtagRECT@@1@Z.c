/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180019CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180019ED4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x18001A26C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x18001A2B8 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18001A590 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18001A6B4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18001A748 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v5; // rcx
  int v6; // edi
  unsigned int *v7; // r9
  __int64 v8; // rdi
  unsigned int v9; // esi
  int Width; // r12d
  unsigned int Height; // r13d
  unsigned int v12; // r14d
  int ImageBounds; // eax
  unsigned int v14; // r15d
  LONG top; // edx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // r14d
  __int64 v20; // rax
  __int64 v21; // r9
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rcx
  DWORD l; // [rsp+60h] [rbp-29h]
  struct tagRECT *v28; // [rsp+70h] [rbp-19h] BYREF
  int v29; // [rsp+78h] [rbp-11h]
  _DWORD v30[4]; // [rsp+80h] [rbp-9h] BYREF
  int v31; // [rsp+90h] [rbp+7h] BYREF
  float v32; // [rsp+98h] [rbp+Fh] BYREF
  float v33; // [rsp+9Ch] [rbp+13h]
  int v34; // [rsp+A0h] [rbp+17h]
  int v35; // [rsp+A4h] [rbp+1Bh]

  v28 = a3;
  if ( !a3 )
    return 2147942487LL;
  v6 = CImageData::_EnsureImage(this);
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(v5 + 112);
    if ( !v8 )
      v8 = *(_QWORD *)(v5 + 104);
    if ( v7 )
    {
      v12 = *v7;
      Width = v7[2] - *v7;
      v9 = v7[1];
      Height = v7[3] - v9;
    }
    else
    {
      v9 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v8);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v8);
      v12 = 0;
    }
    v35 = 0;
    v34 = 0;
    v33 = 0.0;
    v32 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v8 + 8), &v32, &v31);
    if ( ImageBounds )
      *(_DWORD *)(v8 + 16) = ImageBounds;
    else
      ImageBounds = 0;
    v14 = v12;
    if ( !ImageBounds && v31 == 2 )
    {
      v14 = v12 + (int)v32;
      v9 += (int)v33;
    }
    top = v28->top;
    v16 = v28->right - v28->left;
    v30[0] = v28->left;
    v30[2] = v16;
    v17 = v28->bottom - top;
    v30[1] = top;
    v30[3] = v17;
    l = SetLayout(a2, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v28, a2);
    v18 = GdipSetPageUnit(v28, 2LL);
    v19 = v29;
    if ( v18 )
      v19 = v18;
    v20 = *((_QWORD *)this + 18) - ImageFormatTIFF;
    v29 = v19;
    if ( !v20 )
      v20 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    if ( !v20 )
    {
      v23 = GdipSetInterpolationMode(v28, 6LL);
      if ( v23 )
        v19 = v23;
      v29 = v19;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v28, v8, v30, v14, v9, Width, Height) )
    {
      v6 = -2147467259;
    }
    else
    {
      v6 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v6 = -2147467260;
    }
    if ( l != -1 )
      SetLayout(a2, l);
    GdipDeleteGraphics(v28);
  }
  v21 = *((_QWORD *)this + 9);
  if ( v21 )
  {
    if ( *(_WORD *)(v21 + 40) )
    {
      v24 = v21 + 8;
      v25 = *(_QWORD *)(v21 + 8);
      if ( v25 )
      {
        if ( *(_DWORD *)(v21 + 560) )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v25 + 40LL))(
                 v25,
                 0LL,
                 1LL,
                 v21 + 32) >= 0 )
            SafeRelease<IUpdatableItemSet>(v24);
        }
      }
    }
  }
  return (unsigned int)v6;
}
