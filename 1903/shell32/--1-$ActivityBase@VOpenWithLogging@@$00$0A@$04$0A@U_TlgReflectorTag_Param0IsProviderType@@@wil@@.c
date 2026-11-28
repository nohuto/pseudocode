/*
 * XREFs of ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033204
 * Callers:
 *     ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x1800305C4 (--1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x180032D38 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x18037C208 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BB498 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BB760 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180033244 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800ABEE4 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
