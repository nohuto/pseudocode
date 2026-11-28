/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180357C94
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180356C60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18005B4F4 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB91C (-InternalRelease@-$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18020CCAC (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18020E354 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803559D4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int Instance; // eax
  __int64 v8; // rdx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( !AreAppDefaultsRestricted() )
  {
    if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 > 0x103 )
    {
      v4 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F3,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
      return v4;
    }
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease((CApplicationAssociationRegistration **)ppv);
    Instance = CApplicationAssociationRegistration::CreateInstance(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, ppv);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv[0] + 104LL))(ppv[0], Dst);
      v4 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease((CApplicationAssociationRegistration **)ppv);
        return 0LL;
      }
      v8 = 502LL;
    }
    else
    {
      v8 = 501LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::InternalRelease((CApplicationAssociationRegistration **)ppv);
    return v4;
  }
  LogAppDefaultInfo((size_t *)L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  v3 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 493LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
    return v4;
  }
  v3 = ApplyDefaultAssociationsXml((__int64)ppv[0], 0, 2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 494LL;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  return 0LL;
}
