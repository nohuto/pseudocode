/*
 * XREFs of ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x69A97058
 * Callers:
 *     ??1SetAppAsDefault@DefaultAssocTelemetry@@QAE@XZ @ 0x6999252C (--1SetAppAsDefault@DefaultAssocTelemetry@@QAE@XZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A9F6EC (-reset@-$shared_object@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        int this)
{
  struct DefaultAssocLogging *v2; // eax

  wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(this + 184);
  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 172));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 68));
  if ( *(_DWORD *)(this + 28) == 1 )
  {
    *(_DWORD *)(this + 28) = 2;
    v2 = DefaultAssocLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v2 + 1), (const GUID *)(this + 36));
  }
  *(_DWORD *)(this + 28) = 3;
  if ( *(_DWORD *)(this + 16) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 4));
}
