/*
 * XREFs of ?add_UIRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180330590
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18032EFDC (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PE.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x1803301EC (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::add_UIRequested(
        CCachedFileUpdaterUI *this,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> *pHandler,
        _GUID *pToken)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_UIRequested_Attach, pToken);
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             &this->_evtUIRequested,
             pHandler,
             (EventRegistrationToken *)pToken);
  return result;
}
