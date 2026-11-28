/*
 * XREFs of ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x180238CC0
 * Callers:
 *     ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z @ 0x180238DE0 (--_GStringFeedbackEngineExternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x180239820 (-clear@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

void __fastcall StringFeedbackEngineExternal::~StringFeedbackEngineExternal(StringFeedbackEngineExternal *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > > *Myfirst; // rcx
  std::mutex *p_m_registrationsLock; // rsi
  LPCRITICAL_SECTION p_cs; // rbx

  Myfirst = this->m_registrations._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_registrations._Vec._Myfirst = 0LL;
    this->m_registrations._Vec._Mylast = 0LL;
    this->m_registrations._Vec._Myend = 0LL;
  }
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear(&this->m_registrations._List);
  operator delete(this->m_registrations._List._Myhead);
  p_m_registrationsLock = &this->m_registrationsLock;
  if ( this != (StringFeedbackEngineExternal *)-16LL )
  {
    p_cs = &p_m_registrationsLock->_Mtx->cs;
    if ( p_m_registrationsLock->_Mtx )
    {
      DeleteCriticalSection(&p_m_registrationsLock->_Mtx->cs);
      free(p_cs);
      p_m_registrationsLock->_Mtx = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_wrappedEngine);
}
