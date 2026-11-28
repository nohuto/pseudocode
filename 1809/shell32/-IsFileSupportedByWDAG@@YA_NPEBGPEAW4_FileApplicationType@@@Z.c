/*
 * XREFs of ?IsFileSupportedByWDAG@@YA_NPEBGPEAW4_FileApplicationType@@@Z @ 0x180361498
 * Callers:
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180360B40 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsFileSupportedByWDAG(LPCWSTR pszPath, enum _FileApplicationType *a2)
{
  int (__fastcall ***v5)(void *, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned int v8; // esi
  const wchar_t **v9; // r14
  char v10; // bl
  const wchar_t *ExtensionW; // rax
  CLSID clsid; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *String1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  if ( !pszPath )
    return 0;
  if ( a2 )
    *(_DWORD *)a2 = 99;
  ppv = 0LL;
  v14 = 0LL;
  String1 = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, LPCWSTR, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         pszPath,
         0LL,
         0LL) >= 0 )
  {
    v5 = (int (__fastcall ***)(void *, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
    if ( (**v5)(v5, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, &v14) >= 0 )
    {
      if ( (v6 = v14,
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&String1,
              0LL),
            (*(int (__fastcall **)(__int64, __int64, _QWORD, wchar_t **))(*(_QWORD *)v6 + 24LL))(
              v6,
              458757LL,
              0LL,
              &String1) >= 0)
        && String1
        || (v7 = v14,
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&String1,
              0LL),
            (*(int (__fastcall **)(__int64, __int64, _QWORD, wchar_t **))(*(_QWORD *)v7 + 24LL))(
              v7,
              458756LL,
              0LL,
              &String1) >= 0)
        && String1 )
      {
        v8 = 0;
        v9 = (const wchar_t **)&off_1805AA1A0;
        v10 = 1;
        do
        {
          if ( !_wcsicmp(String1, *v9) )
          {
            if ( a2 )
              *(_DWORD *)a2 = _wcsicmp(String1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge") != 0;
            goto LABEL_23;
          }
          ++v8;
          ++v9;
        }
        while ( v8 < 7 );
        ExtensionW = PathFindExtensionW(pszPath);
        if ( ExtensionW && !_wcsicmp(ExtensionW, L".zip") )
          goto LABEL_23;
        if ( String1 )
          CoTaskMemFree(String1);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return 0;
      }
    }
  }
  v10 = 0;
LABEL_23:
  if ( String1 )
    CoTaskMemFree(String1);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v10;
}
