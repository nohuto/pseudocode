/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089A20
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180089AEC (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CWRLObjectWithGITSite::GetSite(CWRLObjectWithGITSite *this, const _GUID *riid, void **ppvSite)
{
  unsigned int dwGITCookie; // ebp
  IUnknown *ptr; // rcx
  int v8; // esi
  HRESULT result; // eax

  *ppvSite = 0LL;
  dwGITCookie = 0;
  AcquireSRWLockShared(&this->_lock);
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    v8 = ptr->QueryInterface(ptr, riid, ppvSite);
  }
  else
  {
    dwGITCookie = this->_dwGITCookie;
    v8 = -2147467259;
  }
  ReleaseSRWLockShared(&this->_lock);
  if ( !dwGITCookie )
    return v8;
  *ppvSite = 0LL;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( result >= 0 )
    return GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal(
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             dwGITCookie,
             riid,
             ppvSite);
  return result;
}
