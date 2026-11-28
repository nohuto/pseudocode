/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x1802D9310
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180049C60 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ShutdownServices(
        CImmersiveMonitorManager *this,
        IProfferService *pProfferService)
{
  void *Ptr; // rdx
  int i; // edi
  _DPA *v6; // rcx
  int v7; // eax
  _QWORD **v8; // rax
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  IGITCookieObject *v10; // rcx
  _DPA *v11; // rcx

  CImmersiveMonitorManager::_s_wpMonitorManager = 0LL;
  Ptr = this->_displayChangeListeners._lock.Ptr;
  if ( Ptr )
  {
    KillTimer(0LL, (UINT_PTR)Ptr);
    this->_displayChangeListeners._lock.Ptr = 0LL;
  }
  AcquireSRWLockExclusive(&g_MMLock);
  for ( i = 0; ; ++i )
  {
    v6 = *(_DPA **)&this->gap18;
    v7 = v6 ? v6->cp : 0;
    if ( i >= v7 )
      break;
    v8 = (_QWORD **)g_pfn_DPA_GetPtr(v6, i);
    (*(void (__fastcall **)(_QWORD *))(*v8[2] + 232LL))(v8[2]);
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  parray = this->_displayChangeListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v10 = parray->ptr_;
    if ( v10 )
      v10->__vftable[5].GetCookie(v10);
    AcquireSRWLockExclusive(&g_MMLock);
    IUnknown_SetSite(this->_displayChangeListeners._rgspCallbacks._parray->ptr_, 0LL);
    this->_displayChangeListeners._rgspCallbacks._parray[1].ptr_ = 0LL;
    v11 = *(_DPA **)&this->gap18;
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (int (__fastcall *)(void *, void *))DPA_DeleteCB<ImmersiveMonitorInfo>, 0LL);
      *(_QWORD *)&this->gap18 = 0LL;
    }
    LOBYTE(this->_dwTaskPoolContext) = 0;
    ReleaseSRWLockExclusive(&g_MMLock);
  }
  return ((__int64 (__fastcall *)(IProfferService *, _QWORD))pProfferService->RevokeService)(
           pProfferService,
           *(unsigned int *)&this->gap20);
}
