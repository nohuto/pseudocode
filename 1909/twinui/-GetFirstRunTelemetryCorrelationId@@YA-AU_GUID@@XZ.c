/*
 * XREFs of ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x180448208
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180448BD4 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall GetFirstRunTelemetryCorrelationId(struct _GUID *__return_ptr retstr)
{
  struct _GUID v2; // xmm6
  LSTATUS v3; // eax
  bool v4; // sf
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-48h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h]
  BYTE Data[16]; // [rsp+50h] [rbp-30h] BYREF

  v9 = -2LL;
  memset(Data, 0, sizeof(Data));
  v2 = (struct _GUID)0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TelemetryCorrelation",
         0,
         0x20019u,
         &hKey) < 0 )
    goto LABEL_6;
  Type = 3;
  cbData = 16;
  v3 = RegQueryValueExW(hKey, L"FirstRunCorrelationID", 0LL, &Type, Data, &cbData);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( v4 )
    *(_OWORD *)Data = 0u;
  else
LABEL_6:
    v2 = *(struct _GUID *)Data;
  *retstr = v2;
  if ( hKey )
    RegCloseKey(hKey);
  return retstr;
}
