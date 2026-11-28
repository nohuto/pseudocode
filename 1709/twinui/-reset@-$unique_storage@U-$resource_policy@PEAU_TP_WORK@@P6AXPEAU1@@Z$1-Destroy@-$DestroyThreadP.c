/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1802E1AF8
 * Callers:
 *     ??_G?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAPEAXI@Z @ 0x1802D645C (--_G-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@.c)
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ @ 0x1802D8D40 (-Initialize@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExp.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (__cdecl*)(_TP_WORK *),&wil::details::DestroyThreadPoolWork<1>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t> > *this,
        _TP_WORK *ptr)
{
  _TP_WORK *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    WaitForThreadpoolWorkCallbacks(m_ptr, 0);
    CloseThreadpoolWork(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
