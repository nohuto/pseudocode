/*
 * XREFs of ??1?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802C80A0
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802C82A8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewM.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802C82F8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObjectWith.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::~ChainLink<ObjectWithSrwLock>(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Myfirst; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Mylast; // rsi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_lastSentPrev);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_prev);
  Myfirst = this->m_nextLinks._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_nextLinks._Mylast;
    if ( Myfirst != Mylast )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->m_nextLinks._Myfirst;
    }
    operator delete(Myfirst);
    this->m_nextLinks._Myfirst = 0LL;
    this->m_nextLinks._Mylast = 0LL;
    this->m_nextLinks._Myend = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_next);
}
