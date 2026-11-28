/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802E00A8
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180300DF0 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802E1364 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(
        const SpatialDataReadWriteUtils::CoMemoryBuffer *memBuffer,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        int width,
        int height)
{
  HRESULT ThumbnailImageInfo; // eax
  unsigned int v8; // ebx
  int wSrc; // r15d
  int hSrc; // r13d
  float v12; // xmm1_4
  HDC CompatibleDC; // rax
  HDC v14; // rdi
  unsigned int LastError; // r15d
  HBITMAP v16; // rsi
  const char *v17; // r9
  HDC v18; // r14
  HBITMAP CompatibleBitmap; // rax
  const char *v20; // r9
  HBITMAP__ *v21; // rbx
  unsigned int v22; // edx
  HBITMAP__ *m_ptr; // r13
  DWORD v24; // r15d
  int imageWidth; // [rsp+60h] [rbp-49h] BYREF
  int imageHeight; // [rsp+64h] [rbp-45h] BYREF
  int cy; // [rsp+68h] [rbp-41h]
  int v28; // [rsp+6Ch] [rbp-3Dh]
  unsigned __int8 *pBuffer; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int8 *pbDS; // [rsp+78h] [rbp-31h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hBitmapResized; // [rsp+80h] [rbp-29h] BYREF
  tagBITMAPINFO bmi; // [rsp+88h] [rbp-21h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  cy = height;
  v28 = width;
  pBuffer = 0LL;
  imageWidth = 0;
  imageHeight = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(memBuffer, &pBuffer, &imageWidth, &imageHeight);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x52Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ThumbnailImageInfo);
    return v8;
  }
  wSrc = imageWidth;
  hSrc = imageHeight;
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = imageWidth;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
  v12 = fminf((float)width / (float)imageWidth, (float)height / (float)imageHeight);
  memset(&bmi.bmiHeader.biCompression, 0, 24);
  imageWidth = (int)(float)((float)imageWidth * v12);
  imageHeight = (int)(float)((float)imageHeight * v12);
  bmi.bmiHeader.biHeight = -hSrc;
  CompatibleDC = CreateCompatibleDC(0LL);
  v14 = CompatibleDC;
  if ( CompatibleDC )
  {
    pbDS = 0LL;
    v16 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pbDS, 0LL, 0);
    if ( !v16 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x543u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v17);
LABEL_23:
      DeleteDC(v14);
      return LastError;
    }
    memcpy_0(pbDS, pBuffer, 4 * wSrc * hSrc);
    v18 = CreateCompatibleDC(0LL);
    if ( !v18 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54Bu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147024882);
LABEL_22:
      DeleteObject(v16);
      goto LABEL_23;
    }
    SelectObject(v14, v16);
    CompatibleBitmap = CreateCompatibleBitmap(v14, v28, cy);
    v21 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v18, CompatibleBitmap);
      if ( StretchBlt(
             v18,
             v28 / 2 - imageWidth / 2,
             cy / 2 - imageHeight / 2,
             imageWidth,
             imageHeight,
             v14,
             0,
             0,
             wSrc,
             hSrc,
             0xCC0020u) )
      {
        if ( bitmap != &hBitmapResized )
        {
          m_ptr = bitmap->m_ptr;
          if ( bitmap->m_ptr )
          {
            v24 = GetLastError();
            DeleteObject(m_ptr);
            SetLastError(v24);
          }
          bitmap->m_ptr = v21;
          v21 = 0LL;
        }
        LastError = 0;
        goto LABEL_19;
      }
      v22 = 1365;
    }
    else
    {
      v22 = 1359;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v22,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v20);
LABEL_19:
    if ( v21 )
      DeleteObject(v21);
    DeleteDC(v18);
    goto LABEL_22;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x53Du,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147024882);
  return LastError;
}
