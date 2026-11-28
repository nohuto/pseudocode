/*
 * XREFs of ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18003CBD0
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x18003BBFC (IconCacheHandleAssociationChanged.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18003C5B4 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     IconCacheRestore @ 0x18003C5E0 (IconCacheRestore.c)
 *     IconCacheSave @ 0x18008D41C (IconCacheSave.c)
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ @ 0x18026C138 (--1ExtractIconW@IconCacheTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x18003CA94 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003F194 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AA850 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B6404 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801E20D0 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax

  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 76);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 70));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 24));
  if ( a1[14] == 1 )
  {
    a1[14] = 2;
    v3 = wil::details::static_lazy<IconCacheLogging>::get(
           v2,
           _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>(v3[1], a1 + 16);
  }
  a1[14] = 3;
  if ( a1[8] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 2));
}
