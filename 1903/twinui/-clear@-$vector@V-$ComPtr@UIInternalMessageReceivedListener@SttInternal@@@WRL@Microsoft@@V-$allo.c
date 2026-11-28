/*
 * XREFs of ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1803EB500
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803E8640 (--4-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803EA000 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this)
{
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // rsi
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Myfirst; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> v4; // rcx

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    do
    {
      v4.ptr_ = Myfirst->ptr_;
      if ( Myfirst->ptr_ )
      {
        Myfirst->ptr_ = 0LL;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>))v4.ptr_->Release)(v4);
      }
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    Myfirst = this->_Myfirst;
  }
  this->_Mylast = Myfirst;
}
