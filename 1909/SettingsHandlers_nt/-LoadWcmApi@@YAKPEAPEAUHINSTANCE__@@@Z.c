/*
 * XREFs of ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180202D0C
 * Callers:
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180092D84 (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180092EAC (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18001E440 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18001E4A4 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadWcmApi(HINSTANCE *a1)
{
  DWORD LastError; // ebx
  bool v3; // al
  HMODULE v4; // rdi
  __int64 v5; // rcx
  USHORT v6; // dx
  HMODULE hModule; // [rsp+48h] [rbp+10h] BYREF
  HMODULE Library; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  Library = LoadLibraryExW(L"wcmapi.dll", 0LL, 0x800u);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    &hModule,
    &Library);
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::operator bool(&hModule);
  v4 = hModule;
  if ( v3 )
  {
    qword_18036F8C8 = (__int64)GetProcAddress(hModule, "WcmQueryProperty");
    if ( qword_18036F8C8 )
    {
      qword_18036F8D0 = (__int64)GetProcAddress(v4, "WcmSetParameter");
      if ( qword_18036F8D0 )
      {
        qword_18036F8D8 = (__int64)GetProcAddress(v4, "WcmOpenHandle");
        if ( qword_18036F8D8 )
        {
          qword_18036F8E0 = (__int64)GetProcAddress(v4, "WcmCloseHandle");
          if ( qword_18036F8E0 )
          {
            qword_18036F8E8 = (__int64)GetProcAddress(v4, "WcmFreeMemory");
            if ( qword_18036F8E8 )
              goto LABEL_15;
          }
        }
      }
    }
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_14;
    v6 = 10;
    goto LABEL_13;
  }
  LastError = GetLastError();
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    v6 = 11;
LABEL_13:
    WPP_SF_D(*(_QWORD *)(v5 + 16), v6, &WPP_2877a60636743b02a1fa02bbe0e7d567_Traceguids, LastError);
  }
LABEL_14:
  if ( !LastError )
  {
LABEL_15:
    hModule = 0LL;
    *a1 = v4;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(&hModule);
  return LastError;
}
