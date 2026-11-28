/*
 * XREFs of ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002D550
 * Callers:
 *     ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x18002D360 (--1Initialization@BannerTelemetry@@QEAA@XZ.c)
 *     _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18002D38C (_lambda_07579e966cc2827f70049d382fdfee89_--operator().c)
 *     ??1DataModelLoad@BannerTelemetry@@QEAA@XZ @ 0x18002D524 (--1DataModelLoad@BannerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800255C8 (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002D590 (--1-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VBanne.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
