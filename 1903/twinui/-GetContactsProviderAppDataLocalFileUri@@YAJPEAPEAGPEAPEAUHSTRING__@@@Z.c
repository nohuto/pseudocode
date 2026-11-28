/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804397A0
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801D4280 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1804398AC (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetContactsProviderAppDataLocalFileUri(
        wchar_t **pbstrFileUri,
        HSTRING__ **phstrContactsProviderFullName)
{
  int ContactsProvider; // eax
  IUri *ptr; // rbx
  HRESULT Uri; // edi
  IUri *v7; // rdi
  const wchar_t *StringRawBuffer; // rax
  HSTRING__ *v9; // rax
  Microsoft::WRL::ComPtr<IUri> spAppDataUri; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString hstrContactsFamilyName; // [rsp+50h] [rbp+30h] BYREF

  *phstrContactsProviderFullName = 0LL;
  WindowsDeleteString(0LL);
  hstrContactsFamilyName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  spAppDataUri.ptr_ = 0LL;
  ContactsProvider = InternalGetContactsProvider((HSTRING__ **)&spAppDataUri, &hstrContactsFamilyName.hstr_, 0LL);
  ptr = spAppDataUri.ptr_;
  Uri = ContactsProvider;
  if ( ContactsProvider >= 0 && spAppDataUri.ptr_ )
  {
    spAppDataUri.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppDataUri);
    Uri = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &spAppDataUri.ptr_);
    if ( Uri >= 0 )
    {
      v7 = spAppDataUri.ptr_;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)ptr, 0LL);
      Uri = GetFileUriStringFromAppDataUri(StringRawBuffer, v7, pbstrFileUri);
      if ( Uri >= 0 )
      {
        v9 = (HSTRING__ *)ptr;
        ptr = 0LL;
        *phstrContactsProviderFullName = v9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppDataUri);
  }
  WindowsDeleteString(hstrContactsFamilyName.hstr_);
  WindowsDeleteString((HSTRING)ptr);
  return (unsigned int)Uri;
}
