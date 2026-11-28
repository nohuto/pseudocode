/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x180202394
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x180201B5C (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIExtensionCatalog@01@@Z @ 0x1801FFE8C (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1802001C8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v8; // r8d
  PVOID Reserved1; // rbx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // r8d
  PVOID v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-31h]
  const unsigned __int16 *v19; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER v20; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v21[8]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v22; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v23; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+A0h] [rbp+27h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  v24 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v18;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(v5, &v24);
  if ( v6 >= 0 )
  {
    v7 = v24;
    v21[0] = 0;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const WCHAR **)&off_1805A9E38, v8)[1].Reserved.Reserved1;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v18,
           Reserved1,
           &v22);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 56LL))(v22, v21);
      if ( v6 >= 0 )
      {
        if ( v21[0] )
        {
          v10 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_12:
          v14 = v22;
          v19 = v10;
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v26);
          if ( v6 >= 0 )
          {
            v15 = v26;
            v23 = 0LL;
            WindowsDeleteString(0LL);
            v23 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL))(v15, &v23);
            if ( v6 >= 0 )
            {
              string = 0LL;
              v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (Microsoft::WRL::Wrappers::HString *)&string,
                     &v19);
              if ( v6 >= 0 )
              {
                if ( a2 )
                {
                  *a2 = string;
                  string = 0LL;
                }
                *a1 = v23;
                v23 = 0LL;
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v23);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          goto LABEL_21;
        }
        v11 = v24;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, (const WCHAR **)off_1805A9E30, v12)[1].Reserved.Reserved1;
        v18 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v11 + 56LL))(
               v11,
               v18,
               v13,
               &v22);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 56LL))(v22, v21);
          if ( v6 >= 0 )
          {
            if ( v21[0] )
            {
              v10 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_12;
            }
          }
        }
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return (unsigned int)v6;
}
