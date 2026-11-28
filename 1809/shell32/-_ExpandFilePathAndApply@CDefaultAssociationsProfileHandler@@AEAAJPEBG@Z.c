/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x18002F6E0 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1C64 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180254780 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BBF3C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  int Instance; // eax
  __int64 v9; // rdx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( !AreAppDefaultsRestricted() )
  {
    if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 > 0x103 )
    {
      v3 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        583LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
      return v3;
    }
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    Instance = CApplicationAssociationRegistration::CreateInstance(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, ppv);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv[0] + 104LL))(ppv[0], Dst);
      v3 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
        return 0LL;
      }
      v9 = 586LL;
    }
    else
    {
      v9 = 585LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    return v3;
  }
  LogAppDefaultInfo(L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  ppv[0] = 0LL;
  if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\OEMDefaultAssociations.dll", Dst, 0x104u) - 1 > 0x103 )
  {
    v3 = -2147024774;
    v4 = 576LL;
    v5 = 2147942522LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)v5);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
    return v3;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  v6 = SHCreateStreamOnDllResourceW(Dst, 24LL, L"XML", ppv);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = 577LL;
LABEL_8:
    v5 = (unsigned int)v6;
    goto LABEL_9;
  }
  v6 = ApplyDefaultAssociationsXml((__int64)ppv[0], 0, 2u);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = 578LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  return 0LL;
}
