/*
 * XREFs of TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x18047ACC8
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B27EC (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18047B810 (TileIconLoader--GetIconAsWicBitmap_0.c)
 *     TileIconLoader::GetIconOutOfProcess_0 @ 0x18047C368 (TileIconLoader--GetIconOutOfProcess_0.c)
 *     TileIconLoader::SerializeBitmap @ 0x18047CE2C (TileIconLoader--SerializeBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStreamImpl_IShellLinkW_(
        IShellLinkW *shellObject,
        tagSIZE targetSize,
        Windows::Internal::Shell::StartUI::GetIconSizing sizing,
        Windows::Internal::Shell::StartUI::GetIconOptions options,
        IStream **stream)
{
  IStream **v5; // rsi
  unsigned int v7; // ebx
  int Instance; // eax
  HRESULT IconAsWicBitmap_0; // eax
  HRESULT IconOutOfProcess_0; // eax
  unsigned int v11; // edx
  TileIconLoader::GetIconParamsPriv params; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> tempBitmap; // [rsp+60h] [rbp+10h] BYREF

  v5 = stream;
  *stream = 0LL;
  if ( shellObject )
  {
    params.ImagingFactory.ptr_ = 0LL;
    params.TargetSize = targetSize;
    params.Sizing = sizing;
    params.Options = options;
    params.TryOutOfProc = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&params);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&params.ImagingFactory.ptr_);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x30Du,
        "shell\\lib\\tileiconloader\\tileiconloader.cpp",
        Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&params);
      return v7;
    }
    tempBitmap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
    IconAsWicBitmap_0 = TileIconLoader::GetIconAsWicBitmap_0(&params, shellObject, &tempBitmap.ptr_);
    v7 = IconAsWicBitmap_0;
    if ( IconAsWicBitmap_0 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x310u,
        "shell\\lib\\tileiconloader\\tileiconloader.cpp",
        IconAsWicBitmap_0);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempBitmap);
      goto LABEL_18;
    }
    stream = 0LL;
    if ( params.TryOutOfProc )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
      IconOutOfProcess_0 = TileIconLoader::GetIconOutOfProcess_0(&params, shellObject, (IStream **)&stream);
      v7 = IconOutOfProcess_0;
      if ( IconOutOfProcess_0 < 0 )
      {
        v11 = 790;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\lib\\tileiconloader\\tileiconloader.cpp",
          IconOutOfProcess_0);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
        goto LABEL_17;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stream);
      IconOutOfProcess_0 = TileIconLoader::SerializeBitmap(&params, tempBitmap.ptr_, (IStream **)&stream);
      v7 = IconOutOfProcess_0;
      if ( IconOutOfProcess_0 < 0 )
      {
        v11 = 794;
        goto LABEL_12;
      }
    }
    if ( stream )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&stream);
      v7 = 0;
      *v5 = (IStream *)stream;
    }
    else
    {
      v7 = -2147418113;
      wil::details::in1diag3::Return_Hr(retaddr, 0x31Du, "shell\\lib\\tileiconloader\\tileiconloader.cpp", -2147418113);
    }
    goto LABEL_16;
  }
  v7 = -2147467261;
  wil::details::in1diag3::Return_Hr(retaddr, 0x305u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", -2147467261);
  return v7;
}
