/*
 * XREFs of ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803FC140
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803FAE30 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803FBB64 (-PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1803FC220 (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::ResizeBitmapIfRequired(
        TileIconLoader *this,
        struct TileIconLoader::GetIconParamsPriv *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  struct TileIconLoader::GetIconParamsPriv *v6; // rdi
  int v7; // ebx
  struct IWICBitmapSource *v8; // r8
  struct IWICBitmapSource **v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IWICBitmapSourceVtbl *lpVtbl; // rbx
  struct IWICBitmapSource **savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  IWICBitmapSource v17; // [rsp+40h] [rbp+20h] BYREF
  struct TileIconLoader::GetIconParamsPriv *v18; // [rsp+48h] [rbp+28h] BYREF

  a3->lpVtbl = 0LL;
  v18 = a2;
  v6 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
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
      v12 = 717LL;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  v10 = TileIconLoader::PadWicBitmapIfRequired(this, (struct IWICBitmapSourceVtbl *)v6, &v17, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    lpVtbl = v17.lpVtbl;
    v17.lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v6 = (struct TileIconLoader::GetIconParamsPriv *)lpVtbl;
LABEL_9:
    v18 = 0LL;
    v11 = 0;
    a3->lpVtbl = (struct IWICBitmapSourceVtbl *)v6;
    goto LABEL_10;
  }
  v12 = 711LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v11;
}
