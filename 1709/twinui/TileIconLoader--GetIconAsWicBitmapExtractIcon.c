/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x18047B980
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18047B810 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18047AE88 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapExtractIcon(
        TileIconLoader::GetIconParamsPriv *params,
        IShellLinkW *shellLink,
        IWICBitmapSource **bitmap)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT Icon; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IExtractIconW> extractIcon; // [rsp+30h] [rbp+8h] BYREF

  extractIcon.ptr_ = 0LL;
  params->TryOutOfProc = 0;
  *bitmap = 0LL;
  params->Options |= 2u;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
  v6 = shellLink->QueryInterface(shellLink, &GUID_000214fa_0000_0000_c000_000000000046, (void **)&extractIcon);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Icon = TileIconLoader::GetBitmapFromExtractIcon(params, (IShellItem *)extractIcon.ptr_, 0x102u, bitmap);
    v7 = Icon;
    if ( Icon < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x2A8u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", Icon);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x2A7u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
  return v7;
}
