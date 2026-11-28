/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1800076C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180007B84 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180008000 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x180008024 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1800080C8 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180008208 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180008260 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800082B8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CImageData::Draw(CDecodeStream **this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned int *v8; // r9
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned int v11; // r14d
  int Width; // r15d
  unsigned int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // r13d
  __int64 v20; // rax
  CDecodeStream *v21; // rcx
  int v23; // eax
  DWORD l; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  int v26; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  _DWORD v28[4]; // [rsp+80h] [rbp-9h] BYREF
  int v29; // [rsp+90h] [rbp+7h] BYREF
  float v30; // [rsp+98h] [rbp+Fh] BYREF
  float v31; // [rsp+9Ch] [rbp+13h]
  int v32; // [rsp+A0h] [rbp+17h]
  int v33; // [rsp+A4h] [rbp+1Bh]

  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage((CImageData *)this);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(v6 + 112);
    if ( !v9 )
      v9 = *(_QWORD *)(v6 + 104);
    if ( v8 )
    {
      v10 = *v8;
      Width = v8[2] - *v8;
      v11 = v8[1];
      Height = v8[3] - v11;
    }
    else
    {
      v10 = 0;
      v11 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v9);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v9);
    }
    v33 = 0;
    v32 = 0;
    v31 = 0.0;
    v30 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v9 + 8), &v30, &v29);
    if ( ImageBounds )
    {
      *(_DWORD *)(v9 + 16) = ImageBounds;
    }
    else if ( v29 == 2 )
    {
      v10 += (int)v30;
      v11 += (int)v31;
    }
    top = a3->top;
    v16 = a3->right - a3->left;
    v28[0] = a3->left;
    v28[2] = v16;
    v17 = a3->bottom - top;
    v28[1] = top;
    v28[3] = v17;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v25, hdc);
    v18 = GdipSetPageUnit(v25, 2LL);
    v19 = v26;
    if ( v18 )
      v19 = v18;
    v20 = (__int64)this[18] - ImageFormatTIFF;
    v26 = v19;
    if ( !v20 )
      v20 = (__int64)this[19] - 0x2EF31EF800007B9DLL;
    if ( !v20 )
    {
      v23 = GdipSetInterpolationMode(v25, 6LL);
      if ( v23 )
        v19 = v23;
      v26 = v19;
    }
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(&v25, v9, v28, v10, v11, Width, Height) )
    {
      v7 = -2147467259;
    }
    else
    {
      v7 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v7 = -2147467260;
    }
    if ( l != -1 )
      SetLayout(hdc, l);
    GdipDeleteGraphics(v25);
  }
  v21 = this[9];
  if ( v21 )
    CDecodeStream::Suspend(v21);
  return (unsigned int)v7;
}
