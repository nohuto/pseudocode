/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BBB08
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180040C98 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BB0E0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180039B54 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x180069F6C (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18025B904 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803B9DC0 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  int OEMDefaultAssocFilePath; // eax
  void *v4; // rbx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( !AreAppDefaultsRestricted() )
  {
    if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 <= 0x103 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v10 = CApplicationAssociationRegistration::CreateInstance(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv + 104LL))(ppv, Dst);
        v9 = v10;
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          return 0LL;
        }
        v11 = 596LL;
      }
      else
      {
        v11 = 595LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      v9 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x251,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
    }
    return v9;
  }
  LogAppDefaultInfo(L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v4 = pv;
  v5 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    v6 = SHCreateStreamOnDllResourceW(v4, 24LL, L"XML", &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 587LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      goto LABEL_9;
    }
    v6 = ApplyDefaultAssociationsXml((__int64)ppv, 0, 6u);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 588LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    if ( v4 )
      CoTaskMemFree(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x248,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)OEMDefaultAssocFilePath);
LABEL_9:
  if ( v4 )
    CoTaskMemFree(v4);
  return v5;
}
