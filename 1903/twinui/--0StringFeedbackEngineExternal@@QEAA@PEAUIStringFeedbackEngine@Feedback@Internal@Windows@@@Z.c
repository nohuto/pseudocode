/*
 * XREFs of ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@@Z @ 0x180238A98
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x1802390FC (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801A2F90 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180239780 (-_Init@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall StringFeedbackEngineExternal::StringFeedbackEngineExternal(
        StringFeedbackEngineExternal *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *wrappedEngine)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_m_wrappedEngine; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  _Mtx_internal_imp_t *v5; // rbx
  std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const ,EventRegistrationToken>> > *v6; // rcx

  this->__vftable = (StringFeedbackEngineExternal_vtbl *)StringFeedbackEngineExternal::`vftable';
  p_m_wrappedEngine = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_wrappedEngine;
  p_m_wrappedEngine->ptr_ = wrappedEngine;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_m_wrappedEngine);
  this->m_registrationsLock._Mtx = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v5 = (_Mtx_internal_imp_t *)v4;
  if ( v4 )
  {
    InitializeCriticalSectionEx(v4, 0xFA0u, 0);
    this->m_registrationsLock._Mtx = v5;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  this->m_registrations._List._Myhead = 0LL;
  this->m_registrations._List._Mysize = 0LL;
  this->m_registrations._List._Myhead = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                                          v6,
                                          0LL,
                                          0LL);
  this->m_registrations._Vec._Myfirst = 0LL;
  this->m_registrations._Vec._Mylast = 0LL;
  this->m_registrations._Vec._Myend = 0LL;
  this->m_registrations._Max_bucket_size = 1.0;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Init(
    &this->m_registrations,
    8uLL);
  this->m_lastCookie = 0;
}
