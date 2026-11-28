/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005BBB8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FFCB4 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetNameFromIDList @ 0x180023970 (SHGetNameFromIDList.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18005BAF4 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18005BD0C (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18010CAA0 (-FailForceReturn@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, unsigned int a2)
{
  LPCITEMIDLIST *v3; // r14
  const ITEMIDLIST *v4; // rcx
  unsigned int v6; // edi
  const WCHAR **v7; // rbp
  const WCHAR *v8; // rcx
  HRESULT v9; // ecx
  int v11; // ecx
  bool v12; // zf
  _DWORD *v13; // rsi
  int v14; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v3 = (LPCITEMIDLIST *)(a1 + 80);
  v4 = *(const ITEMIDLIST **)(a1 + 80);
  v6 = 2;
  v7 = (const WCHAR **)(a1 + 248);
  if ( v4 )
  {
    v12 = *v7 == 0LL;
    v13 = (_DWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 88) = 1078034432;
    if ( v12 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1 + 248,
        0LL);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 248)) < 0 )
        goto LABEL_18;
      v14 = SHGetNameAndFlagsW(*v3, 0, 0LL, 0, (unsigned int *)(a1 + 88));
      if ( v14 < 0 )
        goto LABEL_18;
      if ( (*v13 & 0x400000) == 0 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v7,
          0LL);
    }
    else
    {
      v14 = SHGetNameAndFlagsW(v4, 0, 0LL, 0, (unsigned int *)(a1 + 88));
    }
    if ( v14 >= 0 )
      return v6;
LABEL_18:
    *v13 = 0;
    return v6;
  }
  CShellExecute::CreateParsingBindCtx(a1, &pbc, a2);
  v8 = &pszStart;
  if ( *v7 )
    v8 = *v7;
  v9 = SHParseDisplayName(v8, pbc, (LPITEMIDLIST *)v3, 0x40418000u, (SFGAOF *)(a1 + 88));
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 192) || a2 && *(_DWORD *)(a1 + 196) )
    goto LABEL_20;
  if ( (unsigned int)FailForceReturn(v9) )
  {
    CShellExecute::_ReportHresult((CShellExecute *)a1, v11);
    goto LABEL_21;
  }
  if ( a2 )
  {
LABEL_20:
    *(_DWORD *)(a1 + 208) = 1;
    *(_DWORD *)(a1 + 168) = 2;
LABEL_21:
    v6 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
  return v6;
}
