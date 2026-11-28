/*
 * XREFs of ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803B6954
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803B56E4 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803B63BC (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1803B6A3C (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::ResizeBitmapIfRequired(
        TileIconLoader *this,
        struct TileIconLoader::GetIconParamsPriv *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  struct TileIconLoader::GetIconParamsPriv *v6; // rbx
  int v7; // edi
  struct IWICBitmapSource *v8; // r8
  struct IWICBitmapSource **v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  struct IWICBitmapSourceVtbl *lpVtbl; // rax
  struct IWICBitmapSource **savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  IWICBitmapSource v17; // [rsp+40h] [rbp+20h] BYREF
  struct TileIconLoader::GetIconParamsPriv *v18; // [rsp+48h] [rbp+28h] BYREF

  a3->lpVtbl = 0LL;
  v18 = a2;
  v6 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
  v7 = *((_DWORD *)this + 4);
  if ( !v7 )
    goto LABEL_9;
  v17.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v7 != 1 )
  {
    LOBYTE(v8) = v7 == 3;
    v10 = TileIconLoader::ScaleWicBitmapIfRequired(this, v6, v8, (bool)&v17, savedregs);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 576LL;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  v10 = TileIconLoader::PadWicBitmapIfRequired(this, (struct IWICBitmapSource *)v6, &v17, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    lpVtbl = v17.lpVtbl;
    v17.lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    v6 = (struct TileIconLoader::GetIconParamsPriv *)lpVtbl;
    v18 = (struct TileIconLoader::GetIconParamsPriv *)lpVtbl;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_9:
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    v11 = 0;
    a3->lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    goto LABEL_10;
  }
  v12 = 570LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v11;
}
