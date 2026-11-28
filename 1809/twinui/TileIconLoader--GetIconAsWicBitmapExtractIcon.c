/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803FAF48
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803FAE30 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803FA3F8 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapExtractIcon(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IExtractIconW **),
        struct IWICBitmapSource **a3)
{
  int v6; // eax
  unsigned int Icon; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IExtractIconW *v10; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 24) = 0;
  *a3 = 0LL;
  *(_DWORD *)(a1 + 20) |= 2u;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v6 = (**a2)(a2, &GUID_000214fa_0000_0000_c000_000000000046, &v10);
  Icon = v6;
  if ( v6 >= 0 )
    Icon = TileIconLoader::GetBitmapFromExtractIcon(a1, v10, 0x102u, a3);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x333,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return Icon;
}
