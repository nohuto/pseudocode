/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180374B2C
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x180377730 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180043714 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800438D8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007177C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180146DC4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180203E30 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180374DE4 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x180375470 (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803FD024 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1803FD1E0 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND a2, const struct _GUID *a3)
{
  HWND v5; // r14
  int v6; // esi
  int CallingProcessHandle; // eax
  int *v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  BOOL v12; // ebx
  unsigned __int16 **v13; // rdx
  const WCHAR *v14; // rbx
  HWND *v15; // r9
  int ItsCurrentWindowForFlow; // ebx
  bool v17; // r9
  HWND v19[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  _PS_PKG_CLAIM v21; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h]
  void **p_ProcessHandle; // [rsp+68h] [rbp-18h]
  HANDLE TokenHandle; // [rsp+70h] [rbp-10h] BYREF
  char v27; // [rsp+78h] [rbp-8h]
  HANDLE hObject; // [rsp+C8h] [rbp+48h] BYREF
  const struct _GUID *v29; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE ProcessHandle; // [rsp+D8h] [rbp+58h] BYREF

  v29 = a3;
  v19[1] = (HWND)-2LL;
  if ( byte_1805A0980 )
  {
    ItsCurrentWindowForFlow = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
  }
  else
  {
    v5 = a2;
    v19[0] = a2;
    byte_1805A0980 = 1;
    pszStr1 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v6 = 0;
    LODWORD(v29) = 0;
    ProcessHandle = 0LL;
    p_ProcessHandle = &ProcessHandle;
    TokenHandle = 0LL;
    v27 = 1;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &TokenHandle);
    v9 = 0;
    if ( CallingProcessHandle < 0 )
      v9 = CallingProcessHandle;
    v10 = v9 >> 31;
    if ( v27 )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_ProcessHandle,
        TokenHandle);
    if ( !(_BYTE)v10 )
    {
      hObject = 0LL;
      p_ProcessHandle = &hObject;
      TokenHandle = 0LL;
      v27 = 1;
      v12 = OpenProcessToken(ProcessHandle, 8u, &TokenHandle);
      if ( v27 )
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          p_ProcessHandle,
          TokenHandle);
      if ( v12 )
      {
        AppModelPolicy_GetPolicy_Internal(hObject, v11, (int *)&v29, &v21, &v20);
        v6 = (int)v29;
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
    if ( (char *)ProcessHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(ProcessHandle);
    if ( v6 != 196608
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
          v23 = -1LL,
          v24 = -1LL,
          (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v13) >= 0)
      && (v14 = pszStr1, StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
      && StrCmpCW(v14, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
      && StrCmpCW(v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                  a2,
                                  0LL,
                                  (bool)v19,
                                  v15);
      v5 = v19[0];
    }
    else
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                  a2,
                                  (HWND)&v29,
                                  v8);
      if ( ItsCurrentWindowForFlow >= 0 && !(_DWORD)v29 )
        ItsCurrentWindowForFlow = -2147024891;
    }
    if ( ItsCurrentWindowForFlow == -2147024891 )
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
    if ( ItsCurrentWindowForFlow >= 0 )
      ItsCurrentWindowForFlow = CFlowBase::_BaseStartFlowHelper(this, 0LL, v5, v17, &stru_1805064B8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    byte_1805A0980 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      12LL,
      &WPP_f28b77be9ab93f99b3320fb9b363a5eb_Traceguids,
      (unsigned int)ItsCurrentWindowForFlow,
      a2);
  }
  return (unsigned int)ItsCurrentWindowForFlow;
}
