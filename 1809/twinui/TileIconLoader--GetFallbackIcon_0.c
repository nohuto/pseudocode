/*
 * XREFs of TileIconLoader::GetFallbackIcon_0 @ 0x1803FA9E8
 * Callers:
 *     TileIconLoader::GetFallbackIcon @ 0x1803FA898 (TileIconLoader--GetFallbackIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803FAE30 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F17D8 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180400A60 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon_0(
        __int64 a1,
        SHSTOCKICONID a2,
        __int64 a3,
        struct IWICBitmapSource **a4)
{
  HRESULT v7; // eax
  HRESULT IconW; // ebx
  __int64 v9; // rdx
  int *v10; // rdi
  int v11; // esi
  HICON phiconLarge[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  phiconLarge[1] = (HICON)-2LL;
  *a4 = 0LL;
  psii.cbSize = 544;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  v7 = SHGetStockIconInfo(a2, 0, &psii);
  IconW = v7;
  if ( v7 >= 0 )
  {
    phiconLarge[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
      phiconLarge,
      0LL);
    IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, phiconLarge, 0LL, *(unsigned __int16 *)(a1 + 8));
    if ( IconW >= 0 )
    {
      v10 = (int *)&unk_180521D98;
      while ( 1 )
      {
        v11 = *v10;
        if ( !IconW )
          break;
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
          phiconLarge,
          0LL);
        IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, 0x102u, phiconLarge, 0LL, (unsigned __int16)v11);
        if ( IconW < 0 )
        {
          v9 = 74LL;
          goto LABEL_5;
        }
        if ( ++v10 == (int *)&unk_180521DB4 )
        {
          if ( IconW == 1 )
          {
            IconW = -2147467259;
            v9 = 77LL;
            goto LABEL_5;
          }
          break;
        }
      }
      IconW = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, phiconLarge[0], a4);
    }
    else
    {
      v9 = 64LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)IconW);
    }
    if ( phiconLarge[0] )
      DestroyIcon(phiconLarge[0]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
  }
  return (unsigned int)IconW;
}
