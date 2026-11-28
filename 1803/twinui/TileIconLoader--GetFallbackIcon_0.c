/*
 * XREFs of TileIconLoader::GetFallbackIcon_0 @ 0x1803B52C4
 * Callers:
 *     TileIconLoader::GetFallbackIcon @ 0x1803B5180 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803B56E4 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803AEB78 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon_0(
        __int64 a1,
        SHSTOCKICONID a2,
        __int64 a3,
        struct IWICBitmapSource **a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  UINT nIconSize; // eax
  HRESULT IconW; // eax
  __int64 v11; // rdx
  int *v12; // rdi
  int v13; // r14d
  HICON v14; // rsi
  DWORD LastError; // ebx
  __int64 v16; // r9
  HICON phiconLarge[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a4 = 0LL;
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  v7 = SHGetStockIconInfo(a2, 0, &psii);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  nIconSize = *(unsigned __int16 *)(a1 + 8);
  phiconLarge[0] = 0LL;
  IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, phiconLarge, 0LL, nIconSize);
  v8 = IconW;
  if ( IconW >= 0 )
  {
    v12 = (int *)&unk_1804CF138;
    while ( 1 )
    {
      v13 = *v12;
      if ( !v8 )
        break;
      v14 = phiconLarge[0];
      if ( phiconLarge[0] )
      {
        LastError = GetLastError();
        DestroyIcon(v14);
        SetLastError(LastError);
      }
      phiconLarge[0] = 0LL;
      v8 = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, phiconLarge, 0LL, (unsigned __int16)v13);
      if ( (v8 & 0x80000000) != 0 )
      {
        v16 = v8;
        v11 = 65LL;
        goto LABEL_17;
      }
      if ( ++v12 == (int *)&unk_1804CF154 )
      {
        if ( v8 == 1 )
        {
          v8 = -2147467259;
          v11 = 68LL;
          v16 = 2147500037LL;
          goto LABEL_17;
        }
        break;
      }
    }
    IconW = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, phiconLarge[0], a4);
    v8 = IconW;
    if ( IconW >= 0 )
      goto LABEL_18;
    v11 = 69LL;
  }
  else
  {
    v11 = 55LL;
  }
  v16 = (unsigned int)IconW;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)v16);
LABEL_18:
  if ( phiconLarge[0] )
    DestroyIcon(phiconLarge[0]);
  return v8;
}
