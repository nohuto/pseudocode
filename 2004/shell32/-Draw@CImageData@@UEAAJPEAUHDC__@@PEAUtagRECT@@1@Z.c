/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180011340
 * Callers:
 *     <none>
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180011820 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180011CB0 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x180011CD4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180011D74 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180011EC8 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180011F24 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180011F80 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CDecodeStream **this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v5; // rcx
  int v6; // edi
  unsigned int *v7; // r9
  __int64 v8; // rdi
  int Width; // r13d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  int ImageBounds; // eax
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  LONG top; // edx
  int v16; // r8d
  int v17; // ecx
  DWORD v18; // r14d
  int v19; // eax
  int v20; // esi
  __int64 v21; // rax
  CDecodeStream *v22; // rcx
  int v24; // eax
  unsigned int Height; // [rsp+60h] [rbp-29h]
  struct tagRECT *v26; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  _DWORD v29[4]; // [rsp+80h] [rbp-9h] BYREF
  int v30; // [rsp+90h] [rbp+7h] BYREF
  float v31; // [rsp+98h] [rbp+Fh] BYREF
  float v32; // [rsp+9Ch] [rbp+13h]
  int v33; // [rsp+A0h] [rbp+17h]
  int v34; // [rsp+A4h] [rbp+1Bh]

  v26 = a3;
  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v6 = CImageData::_EnsureImage((CImageData *)this);
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(v5 + 112);
    if ( !v8 )
      v8 = *(_QWORD *)(v5 + 104);
    if ( v7 )
    {
      v10 = *v7;
      v11 = v7[1];
      Width = v7[2] - *v7;
      Height = v7[3] - v11;
    }
    else
    {
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v8);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v8);
      v10 = 0;
      v11 = 0;
    }
    v34 = 0;
    v33 = 0;
    v32 = 0.0;
    v31 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v8 + 8), &v31, &v30);
    if ( ImageBounds )
      *(_DWORD *)(v8 + 16) = ImageBounds;
    v13 = v10;
    v14 = v11;
    if ( !ImageBounds && v30 == 2 )
    {
      v13 = v10 + (int)v31;
      v14 = v11 + (int)v32;
    }
    top = v26->top;
    v16 = v26->bottom - top;
    v17 = v26->right - v26->left;
    v29[0] = v26->left;
    v29[1] = top;
    v29[2] = v17;
    v29[3] = v16;
    v18 = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, hdc);
    v19 = GdipSetPageUnit(v26, 2LL);
    v20 = v27;
    if ( v19 )
      v20 = v19;
    v27 = v20;
    v21 = (__int64)this[18] - ImageFormatTIFF;
    if ( !v21 )
      v21 = (__int64)this[19] - 0x2EF31EF800007B9DLL;
    if ( !v21 )
    {
      v24 = GdipSetInterpolationMode(v26, 6LL);
      if ( v24 )
        v20 = v24;
      v27 = v20;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v26, v8, v29, v13, v14, Width, Height) )
    {
      v6 = -2147467259;
    }
    else
    {
      v6 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v6 = -2147467260;
    }
    if ( v18 != -1 )
      SetLayout(hdc, v18);
    GdipDeleteGraphics(v26);
  }
  v22 = this[9];
  if ( v22 )
    CDecodeStream::Suspend(v22);
  return (unsigned int)v6;
}
