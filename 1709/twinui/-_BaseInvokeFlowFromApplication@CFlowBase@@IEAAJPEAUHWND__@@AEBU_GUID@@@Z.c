/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x1803D6F60 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1800947E4 (--$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProcess@K.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800B4CD0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1801A38D8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803D4A7C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x1803D50C8 (WPP_SF_dq.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180490730 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804908CC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND__ *hwndApp, const _GUID *a3)
{
  int v5; // ebx
  HWND__ *v6; // r14
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v7; // rax
  bool v8; // si
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v9; // rax
  AppModelPolicy_Type v10; // edx
  BOOL v11; // esi
  wchar_t *pszStringData; // rbx
  HRESULT ItsCurrentWindowForFlow; // eax
  bool v14; // r9
  int IsWindowFromCallingProcessAndVisible; // ebx
  HWND__ *hwndFlowHost; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  _PS_PKG_CLAIM AttributesPresent; // [rsp+40h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-38h] BYREF
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+60h] [rbp-20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+B8h] [rbp+38h] BYREF
  const _GUID *fVisible; // [rsp+C0h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > process; // [rsp+C8h] [rbp+48h] BYREF

  fVisible = a3;
  if ( s_fFlowInProgress )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&LInf, 0xAF2u);
  }
  else
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    v5 = 0;
    v6 = hwndApp;
    LODWORD(fVisible) = 0;
    hwndFlowHost = hwndApp;
    s_fFlowInProgress = 1;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&process);
    v7 = wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
           &result,
           &process);
    v8 = CallerIdentity::GetCallingProcessHandle(0x1000u, &v7->pRaw) >= 0;
    if ( result.replace )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        result.wrapper,
        result.pRaw);
    if ( v8 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&processToken);
      v9 = wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
             &result,
             &processToken);
      v11 = OpenProcessToken(process.m_ptr, 8u, &v9->pRaw);
      if ( result.replace )
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          result.wrapper,
          result.pRaw);
      if ( v11 )
      {
        AppModelPolicy_GetPolicy_Internal(
          processToken.m_ptr,
          v10,
          (AppModelPolicy_PolicyValue *)&fVisible,
          &AttributesPresent,
          &v18);
        v5 = (int)fVisible;
      }
      Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&processToken);
    }
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&process);
    if ( v5 != 196608
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId),
          spszAppId._cchStringData = -1LL,
          spszAppId._cchStringDataCapacity = -1LL,
          (int)CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData) >= 0)
      && (pszStringData = spszAppId._pszStringData,
          StrCmpCW(spszAppId._pszStringData, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
      && StrCmpCW(pszStringData, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
      && StrCmpCW(pszStringData, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                  hwndApp,
                                  0,
                                  &hwndFlowHost);
      v6 = hwndFlowHost;
      IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
    }
    else
    {
      IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                               hwndApp,
                                               (int *)&fVisible);
      if ( IsWindowFromCallingProcessAndVisible >= 0 && !(_DWORD)fVisible )
        IsWindowFromCallingProcessAndVisible = -2147024891;
    }
    if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0xAF3u);
    if ( IsWindowFromCallingProcessAndVisible >= 0 )
      IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(
                                               this,
                                               0LL,
                                               v6,
                                               v14,
                                               &ANIMTEL_GUID_SHOWSHAREPANECONTENT);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    s_fFlowInProgress = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      WPP_e33d7c6348063b01daa48a1261c549b5_Traceguids,
      IsWindowFromCallingProcessAndVisible,
      hwndApp);
  }
  return (unsigned int)IsWindowFromCallingProcessAndVisible;
}
