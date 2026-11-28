/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180259A80
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180278C10 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x18025AB94 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(__int64 a1, void **a2, int a3, int a4)
{
  int ThumbnailImageInfo; // eax
  unsigned int v8; // ebx
  LONG wSrc; // r15d
  int hSrc; // r13d
  float v12; // xmm3_4
  float v13; // xmm1_4
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  unsigned int LastError; // r15d
  HBITMAP v17; // rsi
  const char *v18; // r9
  HDC v19; // r14
  HBITMAP CompatibleBitmap; // rax
  const char *v21; // r9
  HBITMAP v22; // rbx
  __int64 v23; // rdx
  void *v24; // r13
  DWORD v25; // r15d
  int hDest; // [rsp+60h] [rbp-69h] BYREF
  int wDest; // [rsp+64h] [rbp-65h] BYREF
  int v28; // [rsp+68h] [rbp-61h]
  int cy; // [rsp+6Ch] [rbp-5Dh]
  void *Src; // [rsp+70h] [rbp-59h] BYREF
  void *ppvBits; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v32[4]; // [rsp+80h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v32[1] = -2LL;
  cy = a4;
  v28 = a3;
  Src = 0LL;
  hDest = 0;
  wDest = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, &Src, &hDest, &wDest);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1223LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ThumbnailImageInfo);
    return v8;
  }
  wSrc = hDest;
  hSrc = wDest;
  v12 = (float)wDest;
  v13 = fminf((float)a3 / (float)hDest, (float)a4 / (float)wDest);
  wDest = (int)(float)((float)hDest * v13);
  hDest = (int)(float)(v12 * v13);
  memset_0(&pbmi, 0, 0x28uLL);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -hSrc;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  v32[2] = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0LL;
    v17 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    v32[3] = v17;
    if ( !v17 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4DD,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v18);
LABEL_23:
      if ( v17 )
        DeleteObject(v17);
      goto LABEL_25;
    }
    memcpy_0(ppvBits, Src, 4 * wSrc * hSrc);
    v19 = CreateCompatibleDC(0LL);
    Src = v19;
    if ( !v19 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1253LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
LABEL_21:
      if ( v19 )
        DeleteDC(v19);
      goto LABEL_23;
    }
    SelectObject(hdcSrc, v17);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v28, cy);
    v22 = CompatibleBitmap;
    v32[0] = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v19, CompatibleBitmap);
      if ( StretchBlt(v19, v28 / 2 - wDest / 2, cy / 2 - hDest / 2, wDest, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xCC0020u) )
      {
        if ( a2 != v32 )
        {
          v24 = *a2;
          if ( *a2 )
          {
            v25 = GetLastError();
            DeleteObject(v24);
            SetLastError(v25);
          }
          *a2 = v22;
          v22 = 0LL;
        }
        LastError = 0;
        goto LABEL_19;
      }
      v23 = 1263LL;
    }
    else
    {
      v23 = 1257LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v23,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v21);
LABEL_19:
    if ( v22 )
      DeleteObject(v22);
    goto LABEL_21;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1239LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007000ELL);
LABEL_25:
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  return LastError;
}
