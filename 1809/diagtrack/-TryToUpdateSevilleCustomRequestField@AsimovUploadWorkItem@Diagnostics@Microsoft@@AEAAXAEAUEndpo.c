/*
 * XREFs of ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x180014B74
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x180014AE8 (-RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800785BC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x1800789EC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2,
        bool *a3)
{
  bool v5; // bl
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  wchar_t **v9; // rdx
  __int64 v10; // r8
  int v11; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-11h] BYREF
  _WORD v13[8]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  _BYTE v16[32]; // [rsp+70h] [rbp+1Fh] BYREF

  v12[1] = -2LL;
  if ( *((_BYTE *)a2 + 1) == 1 )
  {
    v5 = 0;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
      TlgWrite(v6, &unk_1802ABB88, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v16);
    v12[0] = 0LL;
    v11 = 1;
    v14 = 0LL;
    v15 = 7LL;
    v13[0] = 0;
    v9 = (wchar_t **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::operator&(v12);
    Microsoft::Diagnostics::InProcCallbacks::RetrieveCustomRequestField(
      (Microsoft::Diagnostics::InProcCallbacks *)&pv,
      v9,
      &v11);
    if ( v12[0] )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(v12[0] + 2 * v10) );
      std::wstring::assign(v13);
    }
    if ( v14 || v11 )
      v5 = 1;
    *a3 = v5;
    std::wstring::operator=((char *)a2 + 152, v13);
    std::wstring::~wstring((__int64)v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>(v12);
  }
}
