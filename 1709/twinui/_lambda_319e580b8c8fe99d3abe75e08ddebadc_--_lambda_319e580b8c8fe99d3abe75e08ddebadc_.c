/*
 * XREFs of _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18035F3FC
 * Callers:
 *     ??$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@PEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803466C4 (--$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEA.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x180359604 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Picker.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x18035ECE8 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storag.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x18035EDDC (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Picker.c)
 *     ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@@STAThreadPool@@SAJV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x180362884 (--$QueueEventInvocation@UIInspectable@@V-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<invoker>,
        const CMarshaledInterface *<marshalEventArgs>,
        CMarshaledInterface::CMarshalStream **<hEvent>,
        CCachedFileUpdaterUI **a4)
{
  <invoker>->ptr_ = (IAppLayoutItem *)<marshalEventArgs>->_spMarshal.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker>);
  <invoker>[1].ptr_ = (IAppLayoutItem *)<marshalEventArgs>[1]._spMarshal.ptr_;
  LODWORD(<invoker>[2].ptr_) = <marshalEventArgs>[2]._spMarshal.ptr_;
  <invoker>[3].ptr_ = (IAppLayoutItem *)*<hEvent>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<invoker> + 3);
  <invoker>[4].ptr_ = (IAppLayoutItem *)*a4;
}
