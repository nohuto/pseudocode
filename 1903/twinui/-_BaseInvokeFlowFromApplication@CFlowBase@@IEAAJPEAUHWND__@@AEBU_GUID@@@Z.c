/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A7D20
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x1803AA870 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18007FC60 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18008D7E4 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180193284 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x1803A86AC (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180431E8C (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18043203C (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND__ *hwndApp, _GUID *a3)
{
  HWND__ *v5; // r14
  int v6; // edi
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v7; // rax
  int CallingProcessHandle; // eax
  int v9; // ebx
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v10; // rax
  BOOL v11; // ebx
  NTSTATUS v12; // edx
  __int16 v13; // ax
  char v14; // cl
  wchar_t *pszStringData; // rbx
  HRESULT ItsCurrentWindowForFlow; // eax
  bool v17; // r9
  int IsWindowFromCallingProcessAndVisible; // ebx
  HWND__ *hwndFlowHost; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 AttributesPresent; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+50h] [rbp-30h] BYREF
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+68h] [rbp-18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > process; // [rsp+C8h] [rbp+48h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > fVisible; // [rsp+D0h] [rbp+50h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+D8h] [rbp+58h] BYREF

  fVisible.m_ptr = a3;
  if ( s_fFlowInProgress )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF2u);
    goto LABEL_40;
  }
  memset(&spszAppId, 0, sizeof(spszAppId));
  v5 = hwndApp;
  v6 = 0;
  hwndFlowHost = hwndApp;
  s_fFlowInProgress = 1;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&process);
  v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(
         &result,
         &process);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ASSERT_IF_RUNTIMEBROKER, &v7->pRaw);
  v9 = 0;
  if ( CallingProcessHandle < 0 )
    v9 = CallingProcessHandle;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&result);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&fVisible);
    v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(
            &result,
            &fVisible);
    v11 = OpenProcessToken(process.m_ptr, 8u, &v10->pRaw);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&result);
    if ( !v11 )
      goto LABEL_23;
    v12 = RtlQueryPackageClaims(fVisible.m_ptr, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, &AttributesPresent);
    v13 = (__int16)PkgClaim;
    if ( v12 == -1073741275 )
    {
      v14 = 0;
      v13 = 0;
      v12 = 0;
    }
    else
    {
      v14 = AttributesPresent;
    }
    if ( v12 < 0 )
      goto LABEL_23;
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 2) == 0 || (v14 & 4) != 0 )
      {
        v6 = 196610;
LABEL_23:
        Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&fVisible);
        goto LABEL_24;
      }
      if ( (v13 & 0x400) == 0 )
      {
        if ( (v13 & 0x800) != 0 )
        {
          v6 = 196609;
          goto LABEL_23;
        }
        if ( (v13 & 4) == 0 )
        {
          if ( (v13 & 8) != 0 )
          {
            v6 = 196611;
            goto LABEL_23;
          }
          if ( (v13 & 0x40) == 0 )
          {
            v6 = ((v13 & 0x1000) == 0LL) | 0x30000;
            goto LABEL_23;
          }
        }
      }
    }
    v6 = 196608;
    goto LABEL_23;
  }
LABEL_24:
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)&process);
  if ( v6 != 196608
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
    v5 = hwndFlowHost;
    IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
  }
  else
  {
    IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                             hwndApp,
                                             (int *)&fVisible);
    if ( IsWindowFromCallingProcessAndVisible >= 0 && !LODWORD(fVisible.m_ptr) )
      IsWindowFromCallingProcessAndVisible = -2147024891;
  }
  if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF3u);
  if ( IsWindowFromCallingProcessAndVisible >= 0 )
    IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(
                                             this,
                                             0LL,
                                             v5,
                                             v17,
                                             &ANIMTEL_GUID_SHOWSHAREPANECONTENT);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  s_fFlowInProgress = 0;
LABEL_40:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      WPP_9ec92e3805a7335570c002655513485d_Traceguids,
      IsWindowFromCallingProcessAndVisible,
      hwndApp);
  }
  return (unsigned int)IsWindowFromCallingProcessAndVisible;
}
