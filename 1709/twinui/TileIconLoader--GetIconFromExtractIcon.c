/*
 * XREFs of TileIconLoader::GetIconFromExtractIcon @ 0x18047BC18
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18047AE88 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18047B5B0 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18047AE88 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromExtractIcon(
        TileIconLoader::GetIconParamsPriv *params,
        IShellItem *shellItem,
        UINT queryFlags,
        IWICBitmapSource **bitmap)
{
  unsigned int v4; // edi
  int v9; // eax
  HRESULT Icon; // ebx
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IExtractIconW> extractIcon; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *bitmap = 0LL;
  params->TryOutOfProc = 0;
  extractIcon.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
  v9 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_ThumbnailHandler,
         &GUID_000214fa_0000_0000_c000_000000000046,
         (void **)&extractIcon);
  Icon = v9;
  if ( v9 >= 0 )
  {
    Icon = TileIconLoader::GetBitmapFromExtractIcon(params, (IShellItem *)extractIcon.ptr_, queryFlags, bitmap);
    if ( Icon >= 0 )
    {
LABEL_9:
      v4 = Icon;
      goto LABEL_10;
    }
    v11 = 206;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\lib\\tileiconloader\\tileiconloader.cpp", Icon);
    goto LABEL_9;
  }
  if ( v9 != -2144926975 || (params->Options & 1) == 0 )
  {
    v11 = 199;
    goto LABEL_8;
  }
  params->TryOutOfProc = 1;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extractIcon);
  return v4;
}
