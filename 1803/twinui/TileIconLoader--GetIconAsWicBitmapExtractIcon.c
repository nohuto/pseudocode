/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x1803B5850
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x1803B56E4 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x1803B4D9C (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapExtractIcon(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IExtractIconW **),
        struct IWICBitmapSource **a3)
{
  int Icon; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IExtractIconW *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *a3 = 0LL;
  *(_DWORD *)(a1 + 20) |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Icon = (**a2)(a2, &GUID_000214fa_0000_0000_c000_000000000046, &v11);
  v7 = Icon;
  if ( Icon < 0 )
  {
    v8 = 679LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)Icon);
    goto LABEL_6;
  }
  Icon = TileIconLoader::GetBitmapFromExtractIcon(a1, v11, 0x102u, a3);
  v7 = Icon;
  if ( Icon < 0 )
  {
    v8 = 680LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v7;
}
