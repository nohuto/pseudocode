/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1804048FC
 * Callers:
 *     SetDefaultAssociation @ 0x180405BE8 (SetDefaultAssociation.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003BD64 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800CC550 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1804058F8 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  TraceLoggingHProvider v4; // r10
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v11[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v12[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v13[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pvData[120]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v15[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pwsz[2088]; // [rsp+2E0h] [rbp+1E0h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hkey);
  pwsz[0] = 0;
  pvData[0] = 0;
  v15[0] = 0;
  v13[0] = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          &hkey) )
  {
    pdwType = 0;
    pcbData = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, &pdwType, pwsz, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, &pdwType, pvData, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, &pdwType, v15, &pcbData);
    pcbData = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v13, &pcbData);
  }
  v3 = wil::details::static_lazy<DefaultAssocLogging>::get(
         v2,
         lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v3 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 8), 0x800000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pvData);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v13);
    TlgWrite(v4, &unk_18051AF97, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
}
