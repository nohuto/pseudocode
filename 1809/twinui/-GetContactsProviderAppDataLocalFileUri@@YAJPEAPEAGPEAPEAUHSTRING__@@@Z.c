/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18041F230
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18041F064 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801B48B4 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x18041F33C (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetContactsProviderAppDataLocalFileUri(unsigned __int16 **a1, HSTRING *a2)
{
  int ContactsProvider; // eax
  IUri *v5; // rbx
  HRESULT FileUriStringFromAppDataUri; // edi
  struct IUri *v7; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v9; // rax
  IUri *ppURI; // [rsp+48h] [rbp+28h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  ppURI = 0LL;
  ContactsProvider = InternalGetContactsProvider((HSTRING *)&ppURI, &string, 0LL);
  v5 = ppURI;
  FileUriStringFromAppDataUri = ContactsProvider;
  if ( ContactsProvider >= 0 && ppURI )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
    FileUriStringFromAppDataUri = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( FileUriStringFromAppDataUri >= 0 )
    {
      v7 = ppURI;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)v5, 0LL);
      FileUriStringFromAppDataUri = GetFileUriStringFromAppDataUri(StringRawBuffer, v7, a1);
      if ( FileUriStringFromAppDataUri >= 0 )
      {
        v9 = (HSTRING)v5;
        v5 = 0LL;
        *a2 = v9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppURI);
  }
  WindowsDeleteString(string);
  WindowsDeleteString((HSTRING)v5);
  return (unsigned int)FileUriStringFromAppDataUri;
}
