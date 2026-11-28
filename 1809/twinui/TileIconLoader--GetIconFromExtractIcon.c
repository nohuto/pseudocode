/*
 * XREFs of TileIconLoader::GetIconFromExtractIcon @ 0x1803FB200
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromExtractIcon(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IWICBitmapSource **a4)
{
  unsigned int v8; // edi
  int Icon; // eax
  struct IExtractIconW *v11; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  *a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Icon = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v11);
  if ( Icon >= 0 )
  {
    Icon = TileIconLoader::GetBitmapFromExtractIcon(a1, v11, a3, a4);
LABEL_6:
    v8 = Icon;
    goto LABEL_7;
  }
  if ( Icon != -2144926975 || (*(_BYTE *)(a1 + 20) & 1) == 0 )
    goto LABEL_6;
  *(_BYTE *)(a1 + 24) = 1;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v8;
}
