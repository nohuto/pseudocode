/*
 * XREFs of ??$CopyLocal@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@2@@Z @ 0x1800B8C4C
 * Callers:
 *     ?GetOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x18015AD90 (-GetOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>::CopyLocal<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus> **ptr)
{
  if ( this->m_agileRef.ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             &this->m_agileRef,
             &GUID_4b8472dd_edaa_5cda_9eee_d23495e32e9e,
             (void **)ptr);
  *ptr = 0LL;
  return 2147942487LL;
}
