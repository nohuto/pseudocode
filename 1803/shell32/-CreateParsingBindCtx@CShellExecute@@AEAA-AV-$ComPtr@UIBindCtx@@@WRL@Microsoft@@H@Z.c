/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005938C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80 (_lambda_03e53afe2926b5389d205013f38b4a4e_--operator().c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18005737C (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x180057FCC (BindCtx_AddObjectParam_0.c)
 *     GetUrlSchemeW @ 0x1800580B0 (GetUrlSchemeW.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800725B4 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x180175F4C (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ApplyDefaultExts @ 0x1801760F8 (ApplyDefaultExts.c)
 */

CThreadBindCtx **__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, CThreadBindCtx **a2, int a3)
{
  unsigned int v4; // ebx
  WCHAR *v5; // rsi
  void **v6; // r13
  __int64 v7; // r15
  LPWSTR ExtensionW; // r14
  __int64 v9; // rax
  bool v10; // al
  struct IBindCtx *v11; // rcx
  _DWORD *v12; // r14
  wchar_t *v13; // r15
  int v14; // edi
  int UrlSchemeW; // eax
  unsigned __int64 v17; // r15
  LPBC v18; // r14
  HANDLE CurrentProcess; // rax
  LPBC ppbc; // [rsp+28h] [rbp-E0h] BYREF
  struct IBindCtx *v21; // [rsp+30h] [rbp-D8h] BYREF
  struct _WIN32_FIND_DATAW v22; // [rsp+38h] [rbp-D0h] BYREF

  v4 = 0;
  v5 = (WCHAR *)&pszStart;
  v6 = (void **)(a1 + 240);
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 240) )
    v5 = *(WCHAR **)(a1 + 240);
  v21 = 0LL;
  if ( a3 || *(_DWORD *)(a1 + 184) || *(_DWORD *)(a1 + 180) || PathIsRootW(v5) || !(unsigned int)PathIsAbsolute(v5) )
    goto LABEL_16;
  v7 = -1LL;
  ExtensionW = PathFindExtensionW(v5);
  v9 = -1LL;
  do
    ++v9;
  while ( v5[v9] );
  v10 = v5[v9 - 1] == 92 && !PathIsRelativeW(v5);
  if ( !*ExtensionW && !v10 )
  {
    do
      ++v7;
    while ( v5[v7] );
    v17 = v7 + 5;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &ppbc,
      0LL,
      v17);
    v18 = ppbc;
    if ( !ppbc )
      goto LABEL_16;
    StringCchCopyW((char *)ppbc, v17, (char *)v5);
    if ( !(unsigned int)ApplyDefaultExts((LPCWSTR)v18) )
    {
      CoTaskMemFree(v18);
      goto LABEL_16;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v6,
      v18);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    goto LABEL_15;
  }
  if ( (int)GetFindDataForPath(v5, 1LL, &v22) >= 0 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
LABEL_15:
    _CreateFileSysBindCtx(0LL, &v22, &v21);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  v11 = v21;
  ppbc = v21;
  *a2 = 0LL;
  while ( v4 < 3 )
  {
    v12 = *(&off_1804E7DA0 + 2 * v4 + 1);
    v13 = (&off_1804E7DA0)[2 * v4];
    if ( v11 )
    {
      ((void (__fastcall *)(struct IBindCtx *))v11->lpVtbl->AddRef)(v11);
LABEL_20:
      v14 = BindCtx_AddObjectParam_0((__int64)ppbc, (__int64)v13, v12);
      if ( v14 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
      goto LABEL_22;
    }
    v14 = CreateBindCtx(0, &ppbc);
    if ( v14 >= 0 )
      goto LABEL_20;
LABEL_22:
    v11 = ppbc;
    if ( v14 >= 0 )
    {
      if ( v4 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        v11 = ppbc;
      }
      else
      {
        *a2 = (CThreadBindCtx *)ppbc;
      }
    }
    ++v4;
    if ( v14 < 0 )
    {
      SafeRelease<IBindCtx>(a2);
      break;
    }
  }
  UrlSchemeW = GetUrlSchemeW(v5);
  if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &ppbc) >= 0 )
    {
      if ( (_DWORD)ppbc )
        _BindCtx_SetValue<unsigned long>(*a2);
    }
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((struct IBindCtx *)*a2) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
  return a2;
}
