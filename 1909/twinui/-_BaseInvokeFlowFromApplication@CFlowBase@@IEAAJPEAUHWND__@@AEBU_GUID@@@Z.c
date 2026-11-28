/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A6D00
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x1803A9850 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180017F50 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003264C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180035884 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180192054 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A7000 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x1803A768C (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18043719C (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18043734C (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND a2, struct _GUID *a3)
{
  HWND v5; // r14
  int v6; // edi
  __int64 v7; // rax
  int CallingProcessHandle; // eax
  int v9; // ebx
  __int64 v10; // rax
  BOOL v11; // ebx
  NTSTATUS v12; // edx
  __int16 Flags; // ax
  char v14; // cl
  int *v15; // r8
  unsigned __int16 **v16; // rdx
  const WCHAR *v17; // rbx
  HWND *v18; // r9
  int ItsCurrentWindowForFlow; // eax
  bool v20; // r9
  int IsWindowFromCallingProcessAndVisible; // ebx
  HWND v23; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 AttributesPresent; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  _BYTE v28[24]; // [rsp+68h] [rbp-18h] BYREF
  HANDLE ProcessHandle; // [rsp+C8h] [rbp+48h] BYREF
  HANDLE TokenHandle; // [rsp+D0h] [rbp+50h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+D8h] [rbp+58h] BYREF

  TokenHandle = a3;
  if ( byte_1805D79F0 )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
    goto LABEL_40;
  }
  pszStr1 = 0LL;
  v26 = 0LL;
  v5 = a2;
  v27 = 0LL;
  v6 = 0;
  v23 = a2;
  byte_1805D79F0 = 1;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ProcessHandle);
  v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(
         (__int64)v28,
         (__int64)&ProcessHandle);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, (HANDLE *)(v7 + 8));
  v9 = 0;
  if ( CallingProcessHandle < 0 )
    v9 = CallingProcessHandle;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v28);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
    v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(
            (__int64)v28,
            (__int64)&TokenHandle);
    v11 = OpenProcessToken(ProcessHandle, 8u, (PHANDLE)(v10 + 8));
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v28);
    if ( !v11 )
      goto LABEL_23;
    v12 = RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, &AttributesPresent);
    Flags = PkgClaim.Flags;
    if ( v12 == -1073741275 )
    {
      v14 = 0;
      Flags = 0;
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
        Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&TokenHandle);
        goto LABEL_24;
      }
      if ( (Flags & 0x400) == 0 )
      {
        if ( (Flags & 0x800) != 0 )
        {
          v6 = 196609;
          goto LABEL_23;
        }
        if ( (Flags & 4) == 0 )
        {
          if ( (Flags & 8) != 0 )
          {
            v6 = 196611;
            goto LABEL_23;
          }
          if ( (Flags & 0x40) == 0 )
          {
            v6 = ((Flags & 0x1000) == 0LL) | 0x30000;
            goto LABEL_23;
          }
        }
      }
    }
    v6 = 196608;
    goto LABEL_23;
  }
LABEL_24:
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&ProcessHandle);
  if ( v6 != 196608
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
        v26 = -1LL,
        v27 = -1LL,
        (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v16) >= 0)
    && (v17 = pszStr1, StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
    && StrCmpCW(v17, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
    && StrCmpCW(v17, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                a2,
                                0LL,
                                (bool)&v23,
                                v18);
    v5 = v23;
    IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
  }
  else
  {
    IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                             a2,
                                             (HWND)&TokenHandle,
                                             v15);
    if ( IsWindowFromCallingProcessAndVisible >= 0 && !(_DWORD)TokenHandle )
      IsWindowFromCallingProcessAndVisible = -2147024891;
  }
  if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
  if ( IsWindowFromCallingProcessAndVisible >= 0 )
    IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(this, 0LL, v5, v20, &stru_18053F9E8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
  byte_1805D79F0 = 0;
LABEL_40:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      12LL,
      &WPP_9ec92e3805a7335570c002655513485d_Traceguids,
      (unsigned int)IsWindowFromCallingProcessAndVisible,
      a2);
  }
  return (unsigned int)IsWindowFromCallingProcessAndVisible;
}
