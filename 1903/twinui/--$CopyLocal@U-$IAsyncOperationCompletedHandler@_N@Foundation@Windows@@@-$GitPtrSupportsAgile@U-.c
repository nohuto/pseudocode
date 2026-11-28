/*
 * XREFs of ??$CopyLocal@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@@Internal@Windows@@QEAAJPEAPEAU?$IAsyncOperationCompletedHandler@_N@Foundation@2@@Z @ 0x1800B8778
 * Callers:
 *     ?GetOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@_N@Foundation@3@@Z @ 0x1801428E0 (-GetOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@$00U-$As.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<bool>>::CopyLocal<Windows::Foundation::IAsyncOperationCompletedHandler<bool>>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<bool> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<bool> **ptr)
{
  if ( this->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &this->m_agileRef,
             &GUID_c1d3d1a2_ae17_5a5f_b5a2_bdcc8844889a,
             (void **)ptr);
  *ptr = 0LL;
  return 2147942487LL;
}
