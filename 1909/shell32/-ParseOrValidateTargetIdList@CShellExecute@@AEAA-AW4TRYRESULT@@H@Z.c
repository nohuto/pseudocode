/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18008ED1C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800E9A90 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18008E4B0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18008EC5C (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     SHGetNameFromIDList @ 0x180093140 (SHGetNameFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180094FF8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18010025C (-FailForceReturn@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::ParseOrValidateTargetIdList(__int64 a1, int a2)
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

  v3 = (LPCITEMIDLIST *)(a1 + 80);
  v4 = *(const ITEMIDLIST **)(a1 + 80);
  v6 = 2;
  v7 = (void **)(a1 + 248);
  if ( v4 )
  {
    v11 = *v7 == 0LL;
    v12 = (_DWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 88) = 1078034432;
    if ( v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(a1 + 248),
        0LL);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)(a1 + 248)) < 0 )
        goto LABEL_13;
      v13 = SHGetNameAndFlagsW(*v3, 0, 0LL, 0, (unsigned int *)(a1 + 88));
      if ( v13 < 0 )
        goto LABEL_13;
      if ( (*v12 & 0x400000) == 0 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v7,
          0LL);
    }
    else
    {
      v13 = SHGetNameAndFlagsW(v4, 0, 0LL, 0, (unsigned int *)(a1 + 88));
    }
    if ( v13 >= 0 )
      return v6;
LABEL_13:
    *v12 = 0;
    return v6;
  }
  CShellExecute::CreateParsingBindCtx(a1, (__int64 *)&pbc, a2);
  v8 = &pszStart;
  if ( *v7 )
    v8 = (const WCHAR *)*v7;
  v9 = SHParseDisplayName(v8, pbc, (LPITEMIDLIST *)v3, 0x40418000u, (SFGAOF *)(a1 + 88));
  if ( v9 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 192) || a2 && *(_DWORD *)(a1 + 196) )
    goto LABEL_20;
  if ( (unsigned int)FailForceReturn(v9) )
  {
    CShellExecute::_ReportHresult((CShellExecute *)a1, v14);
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
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
  return v6;
}
