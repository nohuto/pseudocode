/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800483E4
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180047BD4 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006B314 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     _lambda_b44ac83aef929115dba6d2fa5ad2ab7c_::operator() @ 0x1801BA3F4 (_lambda_b44ac83aef929115dba6d2fa5ad2ab7c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800485CC (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180049948 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x180068010 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B11C8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x1801BA074 (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ApplyDefaultExts @ 0x1801BA67C (ApplyDefaultExts.c)
 */

__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  void **v3; // r12
  WCHAR *v4; // rdi
  bool v5; // zf
  UINT nScheme; // r15d
  __int64 v10; // rsi
  LPWSTR ExtensionW; // rbx
  __int64 v12; // rcx
  char v13; // al
  __int64 v15; // rsi
  WCHAR *v16; // rbx
  WCHAR *v17; // rdx
  HANDLE CurrentProcess; // rax
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  struct IBindCtx *v20; // [rsp+28h] [rbp-D8h] BYREF
  PARSEDURLW ppu; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v22; // [rsp+60h] [rbp-A0h] BYREF

  v3 = (void **)(a1 + 240);
  *a2 = 0LL;
  v4 = (WCHAR *)&pszStart;
  v5 = *(_QWORD *)(a1 + 240) == 0LL;
  v20 = 0LL;
  if ( !v5 )
    v4 = (WCHAR *)*v3;
  if ( v4 && (ppu.cbSize = 40, ParseURLW(v4, &ppu) >= 0) )
    nScheme = ppu.nScheme;
  else
    nScheme = -1;
  if ( !a3 && !*(_DWORD *)(a1 + 184) && !*(_DWORD *)(a1 + 180) && !PathIsRootW(v4) && (unsigned int)PathIsAbsolute(v4) )
  {
    v10 = -1LL;
    ExtensionW = PathFindExtensionW(v4);
    v12 = -1LL;
    do
      ++v12;
    while ( v4[v12] );
    if ( v4[v12 - 1] != 92 || (v5 = !PathIsRelativeW(v4), v13 = 1, !v5) )
      v13 = 0;
    if ( *ExtensionW || v13 )
    {
      if ( (int)GetFindDataForPath(v4, 1LL, &v22) >= 0 )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
        _CreateFileSysBindCtx(0LL, &v22, &v20);
      }
    }
    else
    {
      do
        ++v10;
      while ( v4[v10] );
      v15 = v10 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        0LL,
        v15);
      v16 = (WCHAR *)pv;
      if ( pv )
      {
        StringCchCopyW((char *)pv, v15, (char *)v4);
        if ( (unsigned int)ApplyDefaultExts(v16) )
        {
          v17 = v16;
          v16 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            v3,
            v17);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
          _CreateFileSysBindCtx(0LL, &v22, &v20);
        }
        if ( v16 )
          CoTaskMemFree(v16);
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  BindCtx_RegisterObjectParams(v20, (const struct BINDCTX_PARAM *)&off_18055EB88, 3u, (struct IBindCtx **)a2);
  if ( nScheme == 2 || nScheme == 11 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &pv) >= 0 )
    {
      if ( (_DWORD)pv )
        _BindCtx_SetValue<unsigned long>(*a2);
    }
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((struct IBindCtx *)*a2) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  return a2;
}
