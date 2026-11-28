/*
 * XREFs of ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x180113910
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellComponent::ShutdownServices(
        CImmersiveShellComponent *this,
        IProfferService *pProfferService)
{
  unsigned __int64 celem; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdx
  IUnknown *punk; // rcx
  unsigned __int64 v9; // r8

  celem = this->_rgPublish._celem;
  if ( celem )
  {
    v5 = celem - 1;
    v6 = celem;
    do
    {
      parray = this->_rgPublish._parray;
      punk = parray[v6 - 1].punk;
      if ( punk )
      {
        punk->Release(punk);
        parray = this->_rgPublish._parray;
      }
      pProfferService->RevokeService(pProfferService, parray[v6 - 1].dwCookie);
      v9 = this->_rgPublish._celem;
      if ( v5 < v9 )
      {
        if ( v5 != v9 - 1 )
        {
          memmove_0(&this->_rgPublish._parray[v6 - 1], &this->_rgPublish._parray[v6], 32 * (v9 - v5) - 32);
          v9 = this->_rgPublish._celem;
        }
        this->_rgPublish._celem = v9 - 1;
      }
      --v6;
      --v5;
      --celem;
    }
    while ( celem );
  }
  return ((__int64 (__fastcall *)(CImmersiveShellComponent *, IProfferService *))this->v_ShutdownServices)(
           this,
           pProfferService);
}
