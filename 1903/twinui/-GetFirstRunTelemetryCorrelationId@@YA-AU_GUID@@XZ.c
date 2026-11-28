/*
 * XREFs of ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x180448B78
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180449544 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_GUID *__fastcall GetFirstRunTelemetryCorrelationId(_GUID *result)
{
  _GUID v2; // xmm6
  LSTATUS v3; // eax
  bool v4; // sf
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > oobeTelemetryCorrelationKey; // [rsp+30h] [rbp-50h] BYREF
  unsigned int size; // [rsp+38h] [rbp-48h] BYREF
  unsigned int type; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h]
  _GUID nullGuid; // [rsp+50h] [rbp-30h] BYREF

  v9 = -2LL;
  *(_QWORD *)&nullGuid.Data1 = 0LL;
  *(_QWORD *)nullGuid.Data4 = 0LL;
  v2 = (_GUID)0;
  oobeTelemetryCorrelationKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &oobeTelemetryCorrelationKey,
    0LL);
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TelemetryCorrelation",
         0,
         0x20019u,
         &oobeTelemetryCorrelationKey.m_ptr) < 0 )
    goto LABEL_6;
  type = 3;
  size = 16;
  v3 = RegQueryValueExW(
         oobeTelemetryCorrelationKey.m_ptr,
         L"FirstRunCorrelationID",
         0LL,
         &type,
         (LPBYTE)&nullGuid,
         &size);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( v4 )
    nullGuid = (_GUID)0;
  else
LABEL_6:
    v2 = nullGuid;
  *result = v2;
  if ( oobeTelemetryCorrelationKey.m_ptr )
    RegCloseKey(oobeTelemetryCorrelationKey.m_ptr);
  return result;
}
