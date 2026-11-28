/*
 * XREFs of TileIconLoader::GetFallbackIcon @ 0x18047B294
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18047B5B0 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x18047B3D8 (TileIconLoader--GetFallbackIcon_0.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon(
        TileIconLoader::GetIconParamsPriv *params,
        IShellItem *shellItem,
        unsigned int bitmap,
        IWICBitmapSource **a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  SHSTOCKICONID v10; // edx
  HRESULT v11; // eax
  HRESULT FallbackIcon_0; // eax
  void *retaddr; // [rsp+48h] [rbp+28h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > path; // [rsp+58h] [rbp+38h] BYREF
  unsigned int attributes; // [rsp+60h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> parentAndItem; // [rsp+68h] [rbp+48h] BYREF

  attributes = bitmap;
  *a4 = 0LL;
  parentAndItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  v7 = shellItem->QueryInterface(shellItem, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&parentAndItem);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x51u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v7);
    goto LABEL_13;
  }
  path.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &path,
    0LL);
  shellItem->GetDisplayName(shellItem, SIGDN_FILESYSPATH, (wchar_t **)&path);
  attributes = 0;
  if ( path.m_ptr && PathIsExe(path.m_ptr) )
  {
    v10 = SIID_APPLICATION;
  }
  else
  {
    v11 = shellItem->GetAttributes(shellItem, 0x20000000u, &attributes);
    if ( v11 >= 0 )
    {
      if ( (attributes & 0x20000000) != 0 )
      {
        v10 = SIID_FOLDER;
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x61u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v11);
    }
    v10 = SIID_DOCNOASSOC;
  }
LABEL_9:
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(params, v10, v9, a4);
  v8 = FallbackIcon_0;
  if ( FallbackIcon_0 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x6Au, "shell\\lib\\tileiconloader\\tileiconloader.cpp", FallbackIcon_0);
  if ( path.m_ptr )
    CoTaskMemFree(path.m_ptr);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentAndItem);
  return v8;
}
