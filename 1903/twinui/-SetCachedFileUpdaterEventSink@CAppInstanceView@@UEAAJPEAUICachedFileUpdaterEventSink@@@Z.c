/*
 * XREFs of ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UEAAJPEAUICachedFileUpdaterEventSink@@@Z @ 0x18031BF40
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CAppInstanceView::SetCachedFileUpdaterEventSink(
        CAppInstanceView *this,
        CDataTransferBrokerCallbacks *pSink)
{
  Microsoft::WRL::WeakRef *v3; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = (Microsoft::WRL::WeakRef *)&this->_hwndBridge;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  return Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(pSink, v3);
}
