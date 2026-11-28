/*
 * XREFs of ?SetFileSavePickerEventSink@CAppInstanceView@@UEAAJPEAUIFileSavePickerEventSink@@@Z @ 0x180350320
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CAppInstanceView::SetFileSavePickerEventSink(
        CAppInstanceView *this,
        CDataTransferBrokerCallbacks *pSink)
{
  Microsoft::WRL::WeakRef *v3; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (Microsoft::WRL::WeakRef *)&this->_hwndMe;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  return Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(pSink, v3);
}
