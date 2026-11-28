/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BDC5C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180254780 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        char a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v10; // rdx
  IStream *ppstm[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( AreAppDefaultsRestricted() )
  {
    LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
    ppstm[0] = 0LL;
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\OEMDefaultAssociations.dll", Dst, 0x104u) - 1 > 0x103 )
    {
      v4 = -2147024774;
      v5 = 599LL;
      v6 = 2147942522LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)v6);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppstm);
      return v4;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppstm);
    v7 = SHCreateStreamOnDllResourceW(Dst, 24LL, L"XML", ppstm);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = 600LL;
LABEL_15:
      v6 = (unsigned int)v7;
      goto LABEL_16;
    }
    LOBYTE(v8) = a3;
    v7 = _ReapplyUserAssociationsXml(ppstm[0], v8, 2LL);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = 601LL;
      goto LABEL_15;
    }
  }
  else
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 > 0x103 )
    {
      v4 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        606LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007007ALL);
      return v4;
    }
    ppstm[0] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppstm);
    v7 = SHCreateStreamOnFileW(Dst, 0, ppstm);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = 609LL;
      goto LABEL_15;
    }
    LOBYTE(v10) = a3;
    v7 = _ReapplyUserAssociationsXml(ppstm[0], v10, 0LL);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = 610LL;
      goto LABEL_15;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppstm);
  return 0LL;
}
