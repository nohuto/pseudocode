/*
 * XREFs of ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180330520
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18032F088 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storag_ea_18032F088.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x1803301EC (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::add_FileUpdateRequested(
        CCachedFileUpdaterUI *this,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> *pHandler,
        _GUID *pToken)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_FileUpdateRequested_Attach, pToken);
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             &this->_evtFileUpdateRequested,
             pHandler,
             (EventRegistrationToken *)pToken);
  return result;
}
