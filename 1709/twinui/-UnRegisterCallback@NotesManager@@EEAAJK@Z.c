/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x18032EED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1803173E0 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x18031FEF8 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180339BCC (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall NotesManager::UnRegisterCallback(NotesManager *this, unsigned int cookie, bool a3)
{
  CSRWLock *p_m_presentationTokenLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rax
  std::shared_ptr<NotesManager::ViewInfo> *i; // r8
  unsigned int v8; // edi
  HRESULT v9; // edx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > result; // [rsp+20h] [rbp-168h] BYREF
  NotesManagerTelemetry::UnRegisterCallback activity; // [rsp+30h] [rbp-158h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "UnRegisterCallback",
    a3);
  activity.__vftable = (NotesManagerTelemetry::UnRegisterCallback_vtbl *)NotesManagerTelemetry::UnRegisterCallback::`vftable';
  NotesManagerTelemetry::UnRegisterCallback::StartActivity(&activity, cookie);
  p_m_presentationTokenLock = &this->m_presentationTokenLock;
  AcquireSRWLockExclusive(&this->m_presentationTokenLock.m_SRWLock);
  Myfirst = this->m_closingViewInfos._Myfirst;
  for ( i = (std::shared_ptr<NotesManager::ViewInfo> *)this->m_closingViewInfosLock.m_SRWLock.Value;
        i != Myfirst && LODWORD(i->_Ptr) != cookie;
        ++i )
  {
    ;
  }
  if ( i == Myfirst )
  {
    if ( this != (NotesManager *)-320LL )
      ReleaseSRWLockExclusive(&this->m_presentationTokenLock.m_SRWLock);
    v8 = -2147467259;
  }
  else
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
      (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)&this->m_closingViewInfosLock,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > >)i);
    v8 = 0;
    if ( p_m_presentationTokenLock )
      ReleaseSRWLockExclusive(&p_m_presentationTokenLock->m_SRWLock);
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
  }
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(&activity);
  return v8;
}
