/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803FF72C
 * Callers:
 *     SetDefaultAssociation @ 0x180400A18 (SetDefaultAssociation.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180400728 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  wil::details::static_lazy<DefaultAssocLogging> *v2; // rcx
  DefaultAssocLogging *v3; // rax
  const _TlgProvider_t *v4; // r10
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-BCh] BYREF
  CAutoHandle<HBITMAP__ *> phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v13[40]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pvData[120]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t v15[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  wchar_t pwsz[2088]; // [rsp+2E0h] [rbp+1E0h] BYREF

  Microsoft::WRL::WeakRef::WeakRef(&phkResult);
  pwsz[0] = 0;
  pvData[0] = 0;
  v15[0] = 0;
  v13[0] = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *)&phkResult,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          (PHKEY)&phkResult) )
  {
    pdwType = 0;
    pcbData = 4170;
    RegGetValueW((HKEY)phkResult._obj, 0LL, L"NewTabPageFlightId", 0x20000002u, &pdwType, pwsz, &pcbData);
    pcbData = 234;
    RegGetValueW((HKEY)phkResult._obj, 0LL, L"NewTabPageFlightMUID", 0x20000002u, &pdwType, pvData, &pcbData);
    pcbData = 234;
    RegGetValueW((HKEY)phkResult._obj, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, &pdwType, v15, &pcbData);
    pcbData = 66;
    RegGetValueW((HKEY)phkResult._obj, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v13, &pcbData);
  }
  v3 = wil::details::static_lazy<DefaultAssocLogging>::get(
         v2,
         lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( v3->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v3->m_providerHandle, 0x800000000000uLL) )
  {
    TlgCreateWsz(&pDesc, pwsz);
    TlgCreateWsz(&v10, pvData);
    TlgCreateWsz(&v11, v15);
    TlgCreateWsz(&v12, v13);
    TlgWrite(v4, (char *)&TlgEvent_997._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 6u, &pData);
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&phkResult);
}
