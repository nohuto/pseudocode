/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802E03F4
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180300DF0 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(
        Microsoft::WRL::ComPtr<IWICBitmapSource> bitmapSource,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        int width,
        int height)
{
  HRESULT v7; // eax
  unsigned int v8; // edi
  HDC__ *CompatibleDC; // rax
  HDC v10; // rsi
  const char *v11; // r9
  HBITMAP__ *v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  HRESULT v15; // eax
  HDC__ *v16; // r15
  HBITMAP__ *CompatibleBitmap; // rax
  const char *v18; // r9
  HBITMAP__ *v19; // rbx
  float v20; // xmm1_4
  const char *v21; // r9
  DWORD LastError; // edi
  unsigned int imageWidth; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int imageHeight; // [rsp+68h] [rbp-98h] BYREF
  HGDIOBJ ho; // [rsp+70h] [rbp-90h]
  unsigned __int8 *pBits; // [rsp+78h] [rbp-88h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hBitmapResized; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h]
  IWICBitmapSource *ptr; // [rsp+90h] [rbp-70h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > hdcMem; // [rsp+98h] [rbp-68h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+A0h] [rbp-60h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > hdcMemScale; // [rsp+A8h] [rbp-58h]
  WICRect rect; // [rsp+B0h] [rbp-50h] BYREF
  tagBITMAPINFO bmi; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v30 = -2LL;
  LODWORD(ho) = width;
  ptr = bitmapSource.ptr_;
  imageWidth = 0;
  imageHeight = 0;
  v7 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, unsigned int *, unsigned int *))bitmapSource.ptr_->QueryInterface
        + 3))(
         bitmapSource.ptr_->__vftable,
         &imageWidth,
         &imageHeight);
  v8 = v7;
  if ( v7 >= 0 )
  {
    memset(&bmi.bmiHeader.biSizeImage, 0, 24);
    bmi.bmiHeader.biSize = 40;
    bmi.bmiHeader.biWidth = imageWidth;
    bmi.bmiHeader.biHeight = -imageHeight;
    *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
    CompatibleDC = CreateCompatibleDC(0LL);
    v10 = CompatibleDC;
    hdcMem.m_ptr = CompatibleDC;
    if ( CompatibleDC )
    {
      pBits = 0LL;
      v12 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pBits, 0LL, 0);
      hBitmap.m_ptr = v12;
      if ( v12 )
      {
        *(_QWORD *)&rect.X = 0LL;
        *(_QWORD *)&rect.Width = __PAIR64__(imageHeight, imageWidth);
        v13 = 4LL * imageWidth;
        if ( v13 > 0xFFFFFFFF )
        {
          v8 = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x576u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            -2147024362);
          DeleteObject(v12);
          DeleteDC(v10);
        }
        else
        {
          v14 = imageHeight * (unsigned __int64)(unsigned int)v13;
          if ( v14 > 0xFFFFFFFF )
          {
            v8 = -2147024362;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x579u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              -2147024362);
            DeleteObject(v12);
            DeleteDC(v10);
          }
          else
          {
            v15 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, WICRect *, _QWORD, _QWORD, unsigned __int8 *))bitmapSource.ptr_->QueryInterface
                   + 7))(
                    bitmapSource.ptr_->__vftable,
                    &rect,
                    (unsigned int)v13,
                    (unsigned int)v14,
                    pBits);
            v8 = v15;
            if ( v15 >= 0 )
            {
              v16 = CreateCompatibleDC(0LL);
              hdcMemScale.m_ptr = v16;
              if ( v16 )
              {
                SelectObject(v10, v12);
                CompatibleBitmap = CreateCompatibleBitmap(v10, width, height);
                v19 = CompatibleBitmap;
                hBitmapResized.m_ptr = CompatibleBitmap;
                if ( CompatibleBitmap )
                {
                  SelectObject(v16, CompatibleBitmap);
                  v20 = fminf((float)(int)ho / (float)(int)imageWidth, (float)height / (float)(int)imageHeight);
                  if ( StretchBlt(
                         v16,
                         (int)ho / 2 - (int)(float)((float)(int)imageWidth * v20) / 2,
                         height / 2 - (int)(float)((float)(int)imageHeight * v20) / 2,
                         (int)(float)((float)(int)imageWidth * v20),
                         (int)(float)((float)(int)imageHeight * v20),
                         v10,
                         0,
                         0,
                         imageWidth,
                         imageHeight,
                         0xCC0020u) )
                  {
                    if ( bitmap != &hBitmapResized )
                    {
                      ho = bitmap->m_ptr;
                      if ( ho )
                      {
                        LastError = GetLastError();
                        DeleteObject(ho);
                        SetLastError(LastError);
                      }
                      bitmap->m_ptr = v19;
                      v19 = 0LL;
                      hBitmapResized.m_ptr = 0LL;
                    }
                    if ( v19 )
                      DeleteObject(v19);
                    DeleteDC(v16);
                    DeleteObject(v12);
                    DeleteDC(v10);
                    v8 = 0;
                  }
                  else
                  {
                    v8 = wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           0x58Du,
                           "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           v21);
                    DeleteObject(v19);
                    DeleteDC(v16);
                    DeleteObject(v12);
                    DeleteDC(v10);
                  }
                }
                else
                {
                  v8 = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         0x582u,
                         "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                         v18);
                  DeleteDC(v16);
                  DeleteObject(v12);
                  DeleteDC(v10);
                }
              }
              else
              {
                v8 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x57Eu,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  -2147024882);
                DeleteObject(v12);
                DeleteDC(v10);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x57Au,
                "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v15);
              DeleteObject(v12);
              DeleteDC(v10);
            }
          }
        }
      }
      else
      {
        v8 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x571u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v11);
        DeleteDC(v10);
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x56Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147024882);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x560u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)bitmapSource.ptr_);
  return v8;
}
