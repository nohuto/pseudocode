/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x180318BE8
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1803365CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x180339EF0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(
        Microsoft::WRL::ComPtr<IWICBitmapSource> bitmapSource,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        int width,
        int height)
{
  HRESULT v7; // eax
  unsigned int LastError; // edi
  HDC__ *CompatibleDC; // rax
  HDC v10; // rsi
  const char *v11; // r9
  HBITMAP__ *v12; // r14
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // edx
  HRESULT v16; // r9d
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // eax
  HDC__ *v20; // r15
  HBITMAP__ *CompatibleBitmap; // rax
  const char *v22; // r9
  HBITMAP__ *v23; // rbx
  float v24; // xmm1_4
  const char *v25; // r9
  unsigned int imageWidth; // [rsp+64h] [rbp-75h] BYREF
  unsigned int imageHeight; // [rsp+68h] [rbp-71h] BYREF
  int v30; // [rsp+6Ch] [rbp-6Dh]
  unsigned __int8 *pBits; // [rsp+70h] [rbp-69h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmapResized; // [rsp+78h] [rbp-61h] BYREF
  __int64 v33; // [rsp+80h] [rbp-59h]
  IWICBitmapSource *ptr; // [rsp+88h] [rbp-51h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMem; // [rsp+90h] [rbp-49h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+98h] [rbp-41h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMemScale; // [rsp+A0h] [rbp-39h]
  WICRect rect; // [rsp+A8h] [rbp-31h] BYREF
  tagBITMAPINFO bmi; // [rsp+B8h] [rbp-21h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  v33 = -2LL;
  v30 = width;
  ptr = bitmapSource.ptr_;
  imageWidth = 0;
  imageHeight = 0;
  v7 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, unsigned int *, unsigned int *))bitmapSource.ptr_->QueryInterface
        + 3))(
         bitmapSource.ptr_->__vftable,
         &imageWidth,
         &imageHeight);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4FAu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
    goto LABEL_33;
  }
  memset_0(&bmi, 0, sizeof(bmi));
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = imageWidth;
  bmi.bmiHeader.biHeight = -imageHeight;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  hdcMem.m_ptr = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x505u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
    goto LABEL_33;
  }
  pBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pBits, 0LL, 0);
  hBitmap.m_ptr = v12;
  if ( !v12 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x50Bu,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
LABEL_7:
    DeleteDC(v10);
    goto LABEL_33;
  }
  *(_QWORD *)&rect.X = 0LL;
  *(_QWORD *)&rect.Width = __PAIR64__(imageHeight, imageWidth);
  v13 = 4LL * imageWidth;
  v14 = 0xFFFFFFFFLL;
  if ( v13 <= 0xFFFFFFFF )
    v14 = (unsigned int)v13;
  LastError = v13 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v13 > 0xFFFFFFFF )
  {
    v15 = 1296;
LABEL_12:
    v16 = LastError;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v16);
LABEL_14:
    DeleteObject(v12);
    goto LABEL_7;
  }
  v17 = imageHeight * (unsigned __int64)(unsigned int)v14;
  v18 = 0xFFFFFFFFLL;
  if ( v17 <= 0xFFFFFFFF )
    v18 = (unsigned int)v17;
  LastError = v17 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v17 > 0xFFFFFFFF )
  {
    v15 = 1299;
    goto LABEL_12;
  }
  v19 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, WICRect *, __int64, __int64, unsigned __int8 *))bitmapSource.ptr_->QueryInterface
         + 7))(
          bitmapSource.ptr_->__vftable,
          &rect,
          v14,
          v18,
          pBits);
  LastError = v19;
  if ( v19 < 0 )
  {
    v16 = v19;
    v15 = 1300;
    goto LABEL_13;
  }
  v20 = CreateCompatibleDC(0LL);
  hdcMemScale.m_ptr = v20;
  if ( !v20 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x518u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
    goto LABEL_14;
  }
  SelectObject(v10, v12);
  CompatibleBitmap = CreateCompatibleBitmap(v10, width, height);
  v23 = CompatibleBitmap;
  hBitmapResized.m_ptr = CompatibleBitmap;
  if ( !CompatibleBitmap )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x51Cu,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v22);
LABEL_25:
    DeleteDC(v20);
    goto LABEL_14;
  }
  SelectObject(v20, CompatibleBitmap);
  v24 = fminf((float)v30 / (float)(int)imageWidth, (float)height / (float)(int)imageHeight);
  if ( !StretchBlt(
          v20,
          v30 / 2 - (int)(float)((float)(int)imageWidth * v24) / 2,
          height / 2 - (int)(float)((float)(int)imageHeight * v24) / 2,
          (int)(float)((float)(int)imageWidth * v24),
          (int)(float)((float)(int)imageHeight * v24),
          v10,
          0,
          0,
          imageWidth,
          imageHeight,
          0xCC0020u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x527u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v25);
    DeleteObject(v23);
    goto LABEL_25;
  }
  if ( bitmap != &hBitmapResized )
  {
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      bitmap,
      v23);
    v23 = 0LL;
    hBitmapResized.m_ptr = 0LL;
  }
  if ( v23 )
    DeleteObject(v23);
  DeleteDC(v20);
  DeleteObject(v12);
  DeleteDC(v10);
  LastError = 0;
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)bitmapSource.ptr_);
  return LastError;
}
