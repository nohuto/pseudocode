/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802B331C
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802CF840 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B8CDF (memcpy_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802B4488 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(__int64 a1, char *a2, int a3, int a4)
{
  int ThumbnailImageInfo; // eax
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
  HBITMAP v21; // rbx
  __int64 v22; // rdx
  void *v23; // r13
  DWORD v24; // r15d
  int wDest; // [rsp+60h] [rbp-49h] BYREF
  int hDest; // [rsp+64h] [rbp-45h] BYREF
  int cy; // [rsp+68h] [rbp-41h]
  int v28; // [rsp+6Ch] [rbp-3Dh]
  void *Src; // [rsp+70h] [rbp-39h] BYREF
  void *ppvBits; // [rsp+78h] [rbp-31h] BYREF
  char v31; // [rsp+80h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+88h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  cy = a4;
  v28 = a3;
  Src = 0LL;
  wDest = 0;
  hDest = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, &Src, &wDest, &hDest);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x531,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ThumbnailImageInfo);
    return v8;
  }
  wSrc = wDest;
  hSrc = hDest;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wDest;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v12 = fminf((float)a3 / (float)wDest, (float)a4 / (float)hDest);
  memset(&pbmi.bmiHeader.biCompression, 0, 24);
  wDest = (int)(float)((float)wDest * v12);
  hDest = (int)(float)((float)hDest * v12);
  pbmi.bmiHeader.biHeight = -hSrc;
  CompatibleDC = CreateCompatibleDC(0LL);
  v14 = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0LL;
    v16 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( !v16 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x547,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v17);
LABEL_23:
      DeleteDC(v14);
      return LastError;
    }
    memcpy_0(ppvBits, Src, 4 * wSrc * hSrc);
    v18 = CreateCompatibleDC(0LL);
    if ( !v18 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54F,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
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
      if ( StretchBlt(v18, v28 / 2 - wDest / 2, cy / 2 - hDest / 2, wDest, hDest, v14, 0, 0, wSrc, hSrc, 0xCC0020u) )
      {
        if ( a2 != &v31 )
        {
          v23 = *(void **)a2;
          if ( *(_QWORD *)a2 )
          {
            v24 = GetLastError();
            DeleteObject(v23);
            SetLastError(v24);
          }
          *(_QWORD *)a2 = v21;
          v21 = 0LL;
        }
        LastError = 0;
        goto LABEL_19;
      }
      v22 = 1369LL;
    }
    else
    {
      v22 = 1363LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v22,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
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
    (void *)0x541,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007000ELL);
  return LastError;
}
