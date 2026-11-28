/*
 * XREFs of ?add_FileNameChanged@CFileSavePickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180361830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1803604B4 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Window.c)
 *     ?_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ @ 0x180361710 (-_EnsureSinkRegistered@CFileSavePickerUIBase@@IEAAJXZ.c)
 */

__int64 __fastcall CFileSavePickerUIBase::add_FileNameChanged(
        CFileSavePickerUIBase *this,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *> *pHandler,
        EventRegistrationToken *pToken)
{
  int v6; // ebx

  v6 = CFileSavePickerUIBase::_EnsureSinkRegistered(this);
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           &this->_evtFileNameChanged,
           pHandler,
           pToken);
    if ( v6 >= 0 )
      this->OnFileNameChanged(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink> >);
  }
  return (unsigned int)v6;
}
