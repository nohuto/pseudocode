/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x18030FAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, tagMSG *pmsg)
{
  return ((__int64 (__fastcall *)(IWeakReference *, tagMSG *))this->_wpFileSavePickerEventSink.ptr_->__vftable[1].AddRef)(
           this->_wpFileSavePickerEventSink.ptr_,
           pmsg);
}
