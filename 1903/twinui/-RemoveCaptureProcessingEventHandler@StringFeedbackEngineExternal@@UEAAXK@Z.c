/*
 * XREFs of ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x1802393F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A30D0 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBK@Z @ 0x1801A31F8 (-_Hashval@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$ha.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1802398F8 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash_ea_1802398F8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::RemoveCaptureProcessingEventHandler(
        StringFeedbackEngineExternal *this,
        unsigned int eventCookie)
{
  std::mutex *p_m_registrationsLock; // rsi
  std::unordered_map<unsigned long,EventRegistrationToken> *p_m_registrations; // rdi
  unsigned __int64 v6; // r10
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *i; // rbx
  __int64 value; // rbx
  HRESULT v9; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > result; // [rsp+60h] [rbp+8h] BYREF
  unsigned int _Keyval; // [rsp+68h] [rbp+10h] BYREF

  _Keyval = eventCookie;
  p_m_registrationsLock = &this->m_registrationsLock;
  EnterCriticalSection(&this->m_registrationsLock._Mtx->cs);
  p_m_registrations = &this->m_registrations;
  v6 = std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Hashval(
         &this->m_registrations,
         (const unsigned __int8 *)&_Keyval);
  for ( i = this->m_registrations._Vec._Myfirst[2 * v6]._Ptr;
        i != (std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *)std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                                                                                                 (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&this->m_registrations,
                                                                                                 &result,
                                                                                                 v6)->_Ptr;
        i = i->_Next )
  {
    if ( i->_Myval.first == eventCookie )
      goto LABEL_6;
  }
  i = p_m_registrations->_List._Myhead;
LABEL_6:
  if ( p_m_registrations->_List._Myhead == i )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x8Bu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      -2147023728);
    __debugbreak();
  }
  value = i->_Myval.second.value;
  LeaveCriticalSection(&p_m_registrationsLock->_Mtx->cs);
  v9 = ((__int64 (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackEngine *, __int64))this->m_wrappedEngine.ptr_->remove_CaptureProcessing)(
         this->m_wrappedEngine.ptr_,
         value);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x90u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v9);
    __debugbreak();
  }
  EnterCriticalSection(&p_m_registrationsLock->_Mtx->cs);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::erase(
    &this->m_registrations,
    &_Keyval);
  LeaveCriticalSection(&p_m_registrationsLock->_Mtx->cs);
}
