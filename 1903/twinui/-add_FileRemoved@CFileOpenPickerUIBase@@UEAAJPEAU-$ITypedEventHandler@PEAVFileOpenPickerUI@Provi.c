/*
 * XREFs of ?add_FileRemoved@CFileOpenPickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180329B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180326A24 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Window.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x180329824 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::add_FileRemoved(
        CFileOpenPickerUIBase *this,
        Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *> *pHandler,
        EventRegistrationToken *pToken)
{
  __int64 result; // rax

  result = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             &this->_evtItemRemovedFromBasket,
             pHandler,
             pToken);
  return result;
}
