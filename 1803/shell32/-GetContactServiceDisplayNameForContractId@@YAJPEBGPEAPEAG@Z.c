/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801B7958
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001918C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801B7788 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1801B7BA0 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1801B7D44 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1801B8018 (-GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1801B8624 (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801B9360 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall GetContactServiceDisplayNameForContractId(unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 v3; // rax
  signed int RowPropertyStoreFromRowsetLocate; // r14d
  OLECHAR *v5; // rsi
  DWORD LastError; // edi
  int ContactsProviderAppDataLocalFileUri; // eax
  HSTRING v8; // rdi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rax
  bool v14; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  HSTRING v16; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v17; // [rsp+38h] [rbp-48h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v19; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v20[4]; // [rsp+50h] [rbp-30h] BYREF

  v17 = (HSTRING)a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v16 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v20, &v17);
  RowPropertyStoreFromRowsetLocate = SplitActionAndServiceId(*(HSTRING *)(v3 + 24), &v16, &string);
  if ( RowPropertyStoreFromRowsetLocate >= 0 )
  {
    RowPropertyStoreFromRowsetLocate = string == 0LL ? 0x8007013B : 0;
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v5 = bstrString;
      v17 = 0LL;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v5);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(&bstrString, &v17);
      v8 = v17;
      RowPropertyStoreFromRowsetLocate = ContactsProviderAppDataLocalFileUri;
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        RowPropertyStoreFromRowsetLocate = v17 == 0LL ? 0x80070490 : 0;
        if ( v17 )
        {
          memset(v20, 0, 24);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          RowPropertyStoreFromRowsetLocate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                               (__int64)v20,
                                               L"SELECT System.Contact.ConnectedServiceName, System.Contact.ConnectedServi"
                                                "ceDisplayName, System.Contact.ConnectedServiceSupportedActions       FRO"
                                                "M SystemIndex       WHERE SCOPE = '%s'      AND System.Contact.Connected"
                                                "ServiceSupportedActions <> 0      AND System.Contact.ConnectedServiceName = '%s'",
                                               bstrString,
                                               StringRawBuffer);
          if ( RowPropertyStoreFromRowsetLocate >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            RowPropertyStoreFromRowsetLocate = ExecuteQuery(
                                                 v20[0],
                                                 &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                 (void **)&v17);
            v10 = WindowsGetStringRawBuffer(string, 0LL);
            LogAppxContactServiceQuerySQMData(v10, RowPropertyStoreFromRowsetLocate >= 0);
            if ( RowPropertyStoreFromRowsetLocate >= 0 )
            {
              v14 = 1;
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
              RowPropertyStoreFromRowsetLocate = GetRowPropertyStoreFromRowsetLocate(
                                                   (struct IRowsetLocate *)v17,
                                                   v11,
                                                   &v14,
                                                   &v19);
              if ( RowPropertyStoreFromRowsetLocate >= 0 )
              {
                if ( v14 )
                {
                  v12 = WindowsGetStringRawBuffer(v16, 0LL);
                  RowPropertyStoreFromRowsetLocate = GetContactServiceDisplayNameOnSupportedAction(v19, v12, a2);
                }
                else
                {
                  RowPropertyStoreFromRowsetLocate = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        }
      }
      WindowsDeleteString(v8);
      if ( bstrString )
        SysFreeString(bstrString);
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v16);
  return (unsigned int)RowPropertyStoreFromRowsetLocate;
}
