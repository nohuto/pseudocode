/*
 * XREFs of ?SetHostedViewEventSink@CAppInstanceView@@UEAAJPEAUIHostedViewEventSink@@@Z @ 0x180350350
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CAppInstanceView::SetHostedViewEventSink(
        CAppInstanceView *this,
        CDataTransferBrokerCallbacks *pSink)
{
  Microsoft::WRL::WeakRef *v3; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (Microsoft::WRL::WeakRef *)&this->_fHostedApplicationTerminated;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  return Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(pSink, v3);
}
