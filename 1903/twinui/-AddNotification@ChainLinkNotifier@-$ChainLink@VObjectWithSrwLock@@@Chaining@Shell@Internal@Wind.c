/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C9A18
 * Callers:
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802C9BFC (-AppendChainLinkInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJ.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802CE524 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *parent,
        ISplashScreen *recipientLink,
        ISplashScreen *payloadLink,
        Windows::Internal::Shell::Chaining::ChainLinkEventType type)
{
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *p_m_payloads; // rbx
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *v9; // rax

  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(&this->m_parent, parent);
  p_m_payloads = &this->m_payloads;
  v9 = p_m_payloads + 1;
  while ( p_m_payloads != v9 )
  {
    if ( !p_m_payloads->_Elems[0].recipientLink.ptr_ )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
        (Microsoft::WRL::ComPtr<ISplashScreen> *)p_m_payloads,
        recipientLink);
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
        (Microsoft::WRL::ComPtr<ISplashScreen> *)&p_m_payloads->_Elems[0].payloadLink,
        payloadLink);
      p_m_payloads->_Elems[0].type = type;
      return;
    }
    p_m_payloads = (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *)((char *)p_m_payloads + 24);
  }
}
