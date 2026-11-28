/*
 * XREFs of ??$CopyLocal@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAPEAU?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@2@@Z @ 0x1800B8704
 * Callers:
 *     ?GetOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@3@@Z @ 0x180142880 (-GetOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Wind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>>::CopyLocal<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *> **ptr)
{
  if ( this->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &this->m_agileRef,
             &GUID_b79a741f_7fb5_50ae_9e99_911201ec3d41,
             (void **)ptr);
  *ptr = 0LL;
  return 2147942487LL;
}
