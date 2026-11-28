/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18003AFF0
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18003A58C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18003B878 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     _lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator() @ 0x1801BC81C (_lambda_a6f654c57d83ec7ff0312048a633fb0a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18003AEEC (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x18003B33C (BindCtx_AddObjectParam_0.c)
 *     GetUrlSchemeW @ 0x18003B400 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180093C64 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800A7420 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x1801BC5C4 (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ApplyDefaultExts @ 0x1801BCB94 (ApplyDefaultExts.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BE414 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4.c)
 */

__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  void **v3; // r15
  const WCHAR *v4; // rdi
  bool v5; // zf
  __int64 v9; // rsi
  LPWSTR ExtensionW; // rbx
  __int64 v11; // rax
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  LPBC v15; // rcx
  HRESULT v16; // ebx
  unsigned int v17; // edi
  __int64 v18; // rsi
  wchar_t *v19; // r15
  int v20; // r12d
  unsigned __int64 v22; // rsi
  WCHAR *v23; // rbx
  WCHAR *v24; // rdx
  HANDLE CurrentProcess; // rax
  LPBC ppbc; // [rsp+20h] [rbp-E0h] BYREF
  int UrlSchemeW; // [rsp+28h] [rbp-D8h] BYREF
  struct IBindCtx *v28[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v29; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (void **)(a1 + 248);
  *a2 = 0LL;
  v4 = &pszStart;
  v5 = *(_QWORD *)(a1 + 248) == 0LL;
  v28[0] = 0LL;
  if ( !v5 )
    v4 = (const WCHAR *)*v3;
  UrlSchemeW = GetUrlSchemeW(v4);
  if ( !a3 && !*(_DWORD *)(a1 + 192) && !*(_DWORD *)(a1 + 188) && !PathIsRootW(v4) && (unsigned int)PathIsAbsolute(v4) )
  {
    v9 = -1LL;
    ExtensionW = PathFindExtensionW(v4);
    v11 = -1LL;
    do
      ++v11;
    while ( v4[v11] );
    if ( v4[v11 - 1] != 92 || (v5 = !PathIsRelativeW(v4), v12 = 1, !v5) )
      v12 = 0;
    if ( *ExtensionW || v12 )
    {
      if ( (int)GetFindDataForPath(v4, 1LL, &v29) >= 0 )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v28);
        _CreateFileSysBindCtx(0LL, &v29, v28);
      }
    }
    else
    {
      do
        ++v9;
      while ( v4[v9] );
      v22 = v9 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppbc,
        0LL,
        v22);
      v23 = (WCHAR *)ppbc;
      if ( ppbc )
      {
        StringCchCopyW((unsigned __int16 *)ppbc, v22, v4);
        if ( (unsigned int)ApplyDefaultExts(v23) )
        {
          v24 = v23;
          v23 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v3,
            v24);
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v28);
          _CreateFileSysBindCtx(0LL, &v29, v28);
        }
        if ( v23 )
          CoTaskMemFree(v23);
      }
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a2);
  v15 = v28[0];
  ppbc = v28[0];
  v16 = 1;
  *a2 = 0LL;
  v17 = 0;
  while ( v17 < 3 )
  {
    v18 = (__int64)*(&off_180560F30 + 2 * v17 + 1);
    v19 = (&off_180560F30)[2 * v17];
    if ( v15 )
    {
      ((void (__fastcall *)(LPBC))v15->lpVtbl->AddRef)(v15);
LABEL_19:
      v16 = BindCtx_AddObjectParam_0(ppbc, v19, v18);
      if ( v16 < 0 )
        SafeRelease<IUpdatableItemSet>(&ppbc);
      goto LABEL_21;
    }
    v16 = CreateBindCtx(0, &ppbc);
    if ( v16 >= 0 )
      goto LABEL_19;
LABEL_21:
    v15 = ppbc;
    if ( v16 >= 0 )
    {
      if ( v17 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        v15 = ppbc;
      }
      else
      {
        *a2 = (__int64)ppbc;
      }
    }
    ++v17;
    if ( v16 < 0 )
      break;
  }
  v20 = UrlSchemeW;
  if ( v16 < 0 )
    SafeRelease<IUpdatableItemSet>(a2);
  if ( v20 == 2 || v20 == 11 )
  {
    UrlSchemeW = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &UrlSchemeW) >= 0 && UrlSchemeW )
      _BindCtx_SetValue<unsigned long>(*a2);
    else
      wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsageToService();
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((struct IBindCtx *)*a2, v13, v14, &ppbc) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v28);
  return a2;
}
