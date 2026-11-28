/*
 * XREFs of IsTimeZoneAutoUpdateEnabled @ 0x1802268D0
 * Callers:
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013B160 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013B230 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18013C190 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180099D6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServ.c)
 *     _alloca_probe @ 0x1800A0E10 (_alloca_probe.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACD48 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsTimeZoneAutoUpdateEnabled(_DWORD *a1)
{
  SC_HANDLE v2; // rax
  const char *v3; // r9
  unsigned int LastError; // ebx
  SC_HANDLE v5; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  DWORD pcbBytesNeeded; // [rsp+20h] [rbp-2038h] BYREF
  SC_HANDLE v10; // [rsp+28h] [rbp-2030h] BYREF
  SC_HANDLE v11; // [rsp+30h] [rbp-2028h] BYREF
  _QUERY_SERVICE_CONFIGW ServiceConfig; // [rsp+40h] [rbp-2018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2058h] [rbp+0h]

  v2 = OpenSCManagerW(0LL, 0LL, 0x80000000);
  LastError = 0;
  v11 = v2;
  if ( v2 )
  {
    v5 = OpenServiceW(v2, L"tzautoupdate", 1u);
    v10 = v5;
    if ( v5 )
    {
      if ( QueryServiceConfigW(v5, &ServiceConfig, 0x2000u, &pcbBytesNeeded) )
      {
        *a1 = ServiceConfig.dwStartType != 4;
        goto LABEL_9;
      }
      v7 = 92LL;
    }
    else
    {
      v7 = 87LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecore\\base\\win32\\winnls\\tzautoupdate\\api\\tzautoupdate_api.cpp",
                  v6);
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>(&v10);
    goto LABEL_10;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x54,
                (__int64)"onecore\\base\\win32\\winnls\\tzautoupdate\\api\\tzautoupdate_api.cpp",
                v3);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>(&v11);
  return LastError;
}
