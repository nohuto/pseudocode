/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18008E4B0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18008DB00 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18008ED1C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator() @ 0x1801BC05C (_lambda_a6f654c57d83ec7ff0312048a633fb0a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800398D4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004C080 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     BindCtx_AddObjectParam @ 0x18008E7FC (BindCtx_AddObjectParam.c)
 *     GetUrlSchemeW @ 0x18008E8C0 (GetUrlSchemeW.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18008E918 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x1801BBE04 (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ApplyDefaultExts @ 0x1801BC3EC (ApplyDefaultExts.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BDC74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4.c)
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
  LPBC v14; // rcx
  HRESULT v15; // ebx
  unsigned int v16; // edi
  __int64 v17; // rsi
  wchar_t *v18; // r15
  int v19; // r12d
  unsigned __int64 v21; // rsi
  WCHAR *v22; // rbx
  WCHAR *v23; // rdx
  HANDLE CurrentProcess; // rax
  LPBC ppbc; // [rsp+20h] [rbp-E0h] BYREF
  int UrlSchemeW; // [rsp+28h] [rbp-D8h] BYREF
  struct IBindCtx *v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v28; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (void **)(a1 + 248);
  *a2 = 0LL;
  v4 = &pszStart;
  v5 = *(_QWORD *)(a1 + 248) == 0LL;
  v27[0] = 0LL;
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
      if ( (int)GetFindDataForPath(v4, 1LL, &v28) >= 0 )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v27);
        _CreateFileSysBindCtx(0LL, &v28, v27);
      }
    }
    else
    {
      do
        ++v9;
      while ( v4[v9] );
      v21 = v9 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &ppbc,
        0LL,
        v21);
      v22 = (WCHAR *)ppbc;
      if ( ppbc )
      {
        StringCchCopyW((unsigned __int16 *)ppbc, v21, v4);
        if ( (unsigned int)ApplyDefaultExts(v22) )
        {
          v23 = v22;
          v22 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v3,
            v23);
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v27);
          _CreateFileSysBindCtx(0LL, &v28, v27);
        }
        if ( v22 )
          CoTaskMemFree(v22);
      }
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a2);
  v14 = v27[0];
  ppbc = v27[0];
  v15 = 1;
  *a2 = 0LL;
  v16 = 0;
  while ( v16 < 3 )
  {
    v17 = (__int64)*(&off_18056E680 + 2 * v16 + 1);
    v18 = (&off_18056E680)[2 * v16];
    if ( v14 )
    {
      ((void (__fastcall *)(LPBC))v14->lpVtbl->AddRef)(v14);
LABEL_19:
      v15 = BindCtx_AddObjectParam(ppbc, v18, v17);
      if ( v15 < 0 )
        SafeRelease<IUpdatableItemSet>(&ppbc, v13);
      goto LABEL_21;
    }
    v15 = CreateBindCtx(0, &ppbc);
    if ( v15 >= 0 )
      goto LABEL_19;
LABEL_21:
    v14 = ppbc;
    if ( v15 >= 0 )
    {
      if ( v16 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        v14 = ppbc;
      }
      else
      {
        *a2 = (__int64)ppbc;
      }
    }
    ++v16;
    if ( v15 < 0 )
      break;
  }
  v19 = UrlSchemeW;
  if ( v15 < 0 )
    SafeRelease<IUpdatableItemSet>(a2, v13);
  if ( v19 == 2 || v19 == 11 )
  {
    UrlSchemeW = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &UrlSchemeW) >= 0 && UrlSchemeW )
      _BindCtx_SetValue<unsigned long>(*a2);
    else
      wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsageToService();
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((struct IBindCtx *)*a2) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v27);
  return a2;
}
