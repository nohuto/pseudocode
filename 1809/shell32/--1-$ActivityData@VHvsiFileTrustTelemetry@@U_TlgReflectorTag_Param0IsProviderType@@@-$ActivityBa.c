/*
 * XREFs of ??1?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180558674
 * Callers:
 *     ??1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ @ 0x1805586C8 (--1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180559814 (-reset@-$shared_object@V-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18002C414 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B8268 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A0044 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VHvsiFileTrustTelemetry@@@details@wil@@QEAAPEAVHvsiFileTrustTelemetry@@P6AXXZ@Z @ 0x180559760 (-get@-$static_lazy@VHvsiFileTrustTelemetry@@@details@wil@@QEAAPEAVHvsiFileTrustTelemetry@@P6AXXZ.c)
 */

void __fastcall wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = wil::details::static_lazy<HvsiFileTrustTelemetry>::get(
           v2,
           lambda_0f9c15572e6f8ff92450ec9448601251_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(const struct _TlgProvider_t **)(v3 + 8), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
