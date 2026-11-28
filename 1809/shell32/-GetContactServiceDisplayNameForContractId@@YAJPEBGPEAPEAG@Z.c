/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801FEB10
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180032470 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FE908 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1801FEDAC (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1801FEF60 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1801FF2A8 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1801FFA84 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x180200678 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 */

__int64 __fastcall GetContactServiceDisplayNameForContractId(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v3; // r8d
  HSTRING_HEADER *v4; // rax
  signed int RowPropertyStoreFromRowsetLocate; // r14d
  OLECHAR *v6; // rsi
  DWORD LastError; // edi
  int ContactsProviderAppDataLocalFileUri; // eax
  HSTRING v9; // rdi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rax
  bool v15; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  HSTRING v17; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v20; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v21; // [rsp+50h] [rbp-30h] BYREF

  v18 = (HSTRING)a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v17 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&v18, v3);
  RowPropertyStoreFromRowsetLocate = SplitActionAndServiceId((HSTRING)v4[1].Reserved.Reserved1, &v17, &string);
  if ( RowPropertyStoreFromRowsetLocate >= 0 )
  {
    RowPropertyStoreFromRowsetLocate = string == 0LL ? 0x8007013B : 0;
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v6 = bstrString;
      v18 = 0LL;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v6);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v18);
      v9 = v18;
      RowPropertyStoreFromRowsetLocate = ContactsProviderAppDataLocalFileUri;
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        RowPropertyStoreFromRowsetLocate = v18 == 0LL ? 0x80070490 : 0;
        if ( v18 )
        {
          memset(&v21, 0, sizeof(v21));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          RowPropertyStoreFromRowsetLocate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                               (__int64)&v21,
                                               (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Conne"
                                                         "ctedServiceDisplayName, System.Contact.ConnectedServiceSupporte"
                                                         "dActions       FROM SystemIndex       WHERE SCOPE = '%s'      A"
                                                         "ND System.Contact.ConnectedServiceSupportedActions <> 0      AN"
                                                         "D System.Contact.ConnectedServiceName = '%s'",
                                               bstrString,
                                               StringRawBuffer);
          if ( RowPropertyStoreFromRowsetLocate >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            RowPropertyStoreFromRowsetLocate = ExecuteQuery(
                                                 (const unsigned __int16 *)v21.Reserved.Reserved1,
                                                 &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                 (void **)&v18);
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v11, RowPropertyStoreFromRowsetLocate >= 0);
            if ( RowPropertyStoreFromRowsetLocate >= 0 )
            {
              v15 = 1;
              v20 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
              RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(
                                                   (struct IRowsetLocate *)v18,
                                                   v12,
                                                   &v15,
                                                   &v20);
              if ( RowPropertyStoreFromRowsetLocate >= 0 )
              {
                if ( v15 )
                {
                  v13 = WindowsGetStringRawBuffer(v17, 0LL);
                  RowPropertyStoreFromRowsetLocate = GetContactServiceDisplayNameOnSupportedAction(v20, v13, a2);
                }
                else
                {
                  RowPropertyStoreFromRowsetLocate = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
      }
      WindowsDeleteString(v9);
      if ( bstrString )
        SysFreeString(bstrString);
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v17);
  return (unsigned int)RowPropertyStoreFromRowsetLocate;
}
