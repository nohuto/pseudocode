/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180047BD4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800ECC9C (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x180047B14 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800483E4 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     SHGetNameFromIDList @ 0x1800495B0 (SHGetNameFromIDList.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18010A094 (-FailForceReturn@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, unsigned int a2)
{
  LPCITEMIDLIST *v3; // r14
  const ITEMIDLIST *v4; // rcx
  unsigned int v6; // edi
  void **v7; // rbp
  const WCHAR *v8; // rcx
  HRESULT v9; // ecx
  bool v11; // zf
  _DWORD *v12; // rsi
  int v13; // ebx
  int v14; // ecx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v3 = (LPCITEMIDLIST *)(a1 + 72);
  v4 = *(const ITEMIDLIST **)(a1 + 72);
  v6 = 2;
  v7 = (void **)(a1 + 240);
  if ( v4 )
  {
    v11 = *v7 == 0LL;
    v12 = (_DWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = 1078034432;
    if ( v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(a1 + 240),
        0LL);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 72), SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 240)) < 0 )
        goto LABEL_13;
      v13 = SHGetNameAndFlagsW(*v3, 0, 0LL, 0, (unsigned int *)(a1 + 80));
      if ( v13 < 0 )
        goto LABEL_13;
      if ( (*v12 & 0x400000) == 0 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v7,
          0LL);
    }
    else
    {
      v13 = SHGetNameAndFlagsW(v4, 0, 0LL, 0, (unsigned int *)(a1 + 80));
    }
    if ( v13 >= 0 )
      return v6;
LABEL_13:
    *v12 = 0;
    return v6;
  }
  CShellExecute::CreateParsingBindCtx(a1, &pbc, a2);
  v8 = &pszStart;
  if ( *v7 )
    v8 = (const WCHAR *)*v7;
  v9 = SHParseDisplayName(v8, pbc, (LPITEMIDLIST *)v3, 0x40418000u, (SFGAOF *)(a1 + 80));
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 184) || a2 && *(_DWORD *)(a1 + 188) )
    goto LABEL_20;
  if ( (unsigned int)FailForceReturn(v9) )
  {
    CShellExecute::_ReportHresult((CShellExecute *)a1, v14);
    goto LABEL_21;
  }
  if ( a2 )
  {
LABEL_20:
    *(_DWORD *)(a1 + 200) = 1;
    *(_DWORD *)(a1 + 160) = 2;
LABEL_21:
    v6 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
  return v6;
}
