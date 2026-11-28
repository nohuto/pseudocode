/*
 * XREFs of TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803FAE30
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1803F80FC (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x1803FA9E8 (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803FAF48 (TileIconLoader--GetIconAsWicBitmapExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmapForLinkTargetImageLists @ 0x1803FB000 (TileIconLoader--GetIconAsWicBitmapForLinkTargetImageLists.c)
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803FC140 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmap_0(TileIconLoader *this, __int64 a2, struct IWICBitmapSource *a3)
{
  int v6; // ebx
  struct IWICBitmapSource **v7; // r9
  struct TileIconLoader::GetIconParamsPriv *v8; // rdx
  __int64 v9; // r8
  int FallbackIcon_0; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct TileIconLoader::GetIconParamsPriv *v15; // [rsp+40h] [rbp+20h] BYREF

  v15 = 0LL;
  *((_BYTE *)this + 24) = 0;
  a3->lpVtbl = 0LL;
  v6 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (v6 & 2) != 0 )
  {
    if ( (int)TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v15) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      TileIconLoader::GetIconAsWicBitmapForLinkTargetImageLists(this, a2, &v15);
    }
  }
  else if ( (int)TileIconLoader::GetIconAsWicBitmapForLinkTargetImageLists(this, a2, &v15) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    TileIconLoader::GetIconAsWicBitmapExtractIcon(this, a2, &v15);
  }
  if ( *((_BYTE *)this + 24) )
    goto LABEL_14;
  v8 = v15;
  if ( v15 )
  {
LABEL_11:
    FallbackIcon_0 = TileIconLoader::ResizeBitmapIfRequired(this, v8, a3, v7);
    v11 = FallbackIcon_0;
    if ( FallbackIcon_0 < 0 )
    {
      v12 = 902LL;
      goto LABEL_13;
    }
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  *((_DWORD *)this + 5) |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(
                     (__int64)this,
                     SIID_DOCNOASSOC,
                     v9,
                     (struct IWICBitmapSource **)&v15);
  v11 = FallbackIcon_0;
  if ( FallbackIcon_0 >= 0 )
  {
    v8 = v15;
    goto LABEL_11;
  }
  v12 = 899LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)FallbackIcon_0);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v11;
}
