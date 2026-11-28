/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1802251A4
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180224CFC (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1802253A0 (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x180225A80 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetContactsProviderAppDataLocalFileUri(unsigned __int16 **a1, HSTRING *a2)
{
  HSTRING *v4; // r8
  HRESULT ContactsProvider; // edi
  HSTRING v6; // rbx
  struct IUri *v7; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v9; // rax
  IUri *ppURI; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  v13 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ContactsProvider = InternalGetContactsProvider(&string, &v13, v4);
  v6 = string;
  if ( ContactsProvider >= 0 && string )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
    ContactsProvider = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( ContactsProvider >= 0 )
    {
      v7 = ppURI;
      StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
      ContactsProvider = GetFileUriStringFromAppDataUri(StringRawBuffer, v7, a1);
      if ( ContactsProvider >= 0 )
      {
        v9 = v6;
        v6 = 0LL;
        *a2 = v9;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  }
  WindowsDeleteString(v13);
  WindowsDeleteString(v6);
  return (unsigned int)ContactsProvider;
}
