/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802C2070
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E07CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801E62B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802C3194 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(__int64 a1, void **a2, int a3, int a4)
{
  int ThumbnailImageInfo; // eax
  unsigned int v8; // ebx
  LONG wSrc; // r15d
  int hSrc; // r12d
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
  int wDest; // [rsp+60h] [rbp-49h] BYREF
  int hDest; // [rsp+64h] [rbp-45h] BYREF
  int cy; // [rsp+68h] [rbp-41h]
  int v26; // [rsp+6Ch] [rbp-3Dh]
  void *Src; // [rsp+70h] [rbp-39h] BYREF
  void *ppvBits; // [rsp+78h] [rbp-31h] BYREF
  char v29; // [rsp+80h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+88h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  cy = a4;
  v26 = a3;
  Src = 0LL;
  wDest = 0;
  hDest = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(a1, &Src, &wDest, &hDest);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ThumbnailImageInfo);
    return v8;
  }
  wSrc = wDest;
  hSrc = hDest;
  v12 = fminf((float)a3 / (float)wDest, (float)a4 / (float)hDest);
  wDest = (int)(float)((float)wDest * v12);
  hDest = (int)(float)((float)hDest * v12);
  memset_0(&pbmi, 0, 0x28uLL);
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biWidth = wSrc;
  pbmi.bmiHeader.biHeight = -hSrc;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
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
                    (void *)0x4E7,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v17);
LABEL_21:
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
        (void *)0x4EF,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
LABEL_20:
      DeleteObject(v16);
      goto LABEL_21;
    }
    SelectObject(v14, v16);
    CompatibleBitmap = CreateCompatibleBitmap(v14, v26, cy);
    v21 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v18, CompatibleBitmap);
      if ( StretchBlt(v18, v26 / 2 - wDest / 2, cy / 2 - hDest / 2, wDest, hDest, v14, 0, 0, wSrc, hSrc, 0xCC0020u) )
      {
        if ( a2 != (void **)&v29 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
            a2,
            v21);
          v21 = 0LL;
        }
        LastError = 0;
        goto LABEL_17;
      }
      v22 = 1273LL;
    }
    else
    {
      v22 = 1267LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v22,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v20);
LABEL_17:
    if ( v21 )
      DeleteObject(v21);
    DeleteDC(v18);
    goto LABEL_20;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E1,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x8007000ELL);
  return LastError;
}
