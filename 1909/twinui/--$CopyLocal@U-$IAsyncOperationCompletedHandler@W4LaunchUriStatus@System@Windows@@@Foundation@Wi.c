/*
 * XREFs of ??$CopyLocal@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@2@@Z @ 0x1800BB124
 * Callers:
 *     ?GetOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@Foundation@3@@Z @ 0x18015A4E0 (-GetOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>>::CopyLocal<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>>(
        Microsoft::WRL::AgileRef *a1,
        void **a2)
{
  if ( *(_QWORD *)a1 )
    return Microsoft::WRL::AgileRef::InternalResolve(a1, &GUID_520aa58e_40d6_5a57_a6dc_cb5faea5cca5, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
