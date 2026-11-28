/*
 * XREFs of ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005C0C0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18009039C (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     IconCacheRestore @ 0x1800911AC (IconCacheRestore.c)
 *     IconCacheHandleAssociationChanged @ 0x1801F8D98 (IconCacheHandleAssociationChanged.c)
 *     IconCacheSave @ 0x1801F8EC4 (IconCacheSave.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x18005C164 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18009A724 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18009A740 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18009E0D4 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18015CCAC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 76);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 70));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 24));
  if ( a1[14] == 1 )
  {
    a1[14] = 2;
    v3 = wil::details::static_lazy<IconCacheLogging>::get(
           v2,
           lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v3 + 8), a1 + 16);
  }
  a1[14] = 3;
  if ( a1[8] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 2));
}
