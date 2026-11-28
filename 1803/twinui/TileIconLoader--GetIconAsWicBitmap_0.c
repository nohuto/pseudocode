/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803B56E4
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803B4BE8 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803B52C4 (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803B5850 (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmapImageLists @ 0x1803B58FC (TileIconLoader--GetIconAsWicBitmapImageLists.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803B6954 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap_0(TileIconLoader *this, __int64 a2, struct IWICBitmapSource *a3)
{
  int v6; // ebx
  int IconAsWicBitmapExtractIcon; // eax
  struct IWICBitmapSource **v8; // r9
  int IconAsWicBitmapImageLists; // eax
  __int64 v10; // rdx
  int v11; // eax
  struct TileIconLoader::GetIconParamsPriv *v12; // rdx
  __int64 v13; // r8
  int FallbackIcon_0; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct TileIconLoader::GetIconParamsPriv *v19; // [rsp+40h] [rbp+20h] BYREF

  v19 = 0LL;
  *((_BYTE *)this + 24) = 0;
  a3->lpVtbl = 0LL;
  v6 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( (v6 & 2) != 0 )
  {
    IconAsWicBitmapExtractIcon = TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v19);
    if ( IconAsWicBitmapExtractIcon < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        733LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsWicBitmapExtractIcon);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapImageLists(this, a2, &v19);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v10 = 736LL;
LABEL_8:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v10,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)IconAsWicBitmapImageLists);
      }
    }
  }
  else
  {
    v11 = TileIconLoader::GetIconAsWicBitmapImageLists(this, a2, &v19);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        741LL,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      IconAsWicBitmapImageLists = TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v19);
      if ( IconAsWicBitmapImageLists < 0 )
      {
        v10 = 744LL;
        goto LABEL_8;
      }
    }
  }
  if ( *((_BYTE *)this + 24) )
    goto LABEL_17;
  v12 = v19;
  if ( v19 )
  {
LABEL_14:
    FallbackIcon_0 = TileIconLoader::ResizeBitmapIfRequired(this, v12, a3, v8);
    v15 = FallbackIcon_0;
    if ( FallbackIcon_0 < 0 )
    {
      v16 = 758LL;
      goto LABEL_16;
    }
LABEL_17:
    v15 = 0;
    goto LABEL_18;
  }
  *((_DWORD *)this + 5) |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(
                     (__int64)this,
                     SIID_DOCNOASSOC,
                     v13,
                     (struct IWICBitmapSource **)&v19);
  v15 = FallbackIcon_0;
  if ( FallbackIcon_0 >= 0 )
  {
    v12 = v19;
    goto LABEL_14;
  }
  v16 = 754LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)FallbackIcon_0);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v15;
}
