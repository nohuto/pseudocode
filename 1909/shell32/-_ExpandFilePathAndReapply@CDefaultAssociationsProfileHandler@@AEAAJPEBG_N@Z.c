/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BBD3C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180066E40 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x180069F6C (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18025B904 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BC490 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        char a3)
{
  int OEMDefaultAssocFilePath; // eax
  void *v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned int v11; // ebx
  HRESULT v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  if ( !AreAppDefaultsRestricted() )
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 <= 0x103 )
    {
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
      v12 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      v11 = v12;
      if ( v12 >= 0 )
      {
        LOBYTE(v13) = a3;
        v12 = _ReapplyUserAssociationsXml(ppstm, v13, 4LL);
        v11 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
          return 0LL;
        }
        v14 = 621LL;
      }
      else
      {
        v14 = 620LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
    }
    else
    {
      v11 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x269,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
    }
    return v11;
  }
  LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v5 = pv;
  v6 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath >= 0 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
    v7 = SHCreateStreamOnDllResourceW(v5, 24LL, L"XML", &ppstm);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 611LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
      goto LABEL_9;
    }
    LOBYTE(v8) = a3;
    v7 = _ReapplyUserAssociationsXml(ppstm, v8, 6LL);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 612LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
    if ( v5 )
      CoTaskMemFree(v5);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x260,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)OEMDefaultAssocFilePath);
LABEL_9:
  if ( v5 )
    CoTaskMemFree(v5);
  return v6;
}
