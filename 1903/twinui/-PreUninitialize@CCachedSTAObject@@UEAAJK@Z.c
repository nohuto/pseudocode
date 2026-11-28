/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x180269CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCachedSTAObject::PreUninitialize(CCachedSTAObject *this, unsigned int cCurThreadAptRefs)
{
  IUnknown *punkCached; // rcx

  if ( cCurThreadAptRefs == 1 )
  {
    this->_fInitialized = 0;
    CoRevokeInitializeSpy(this->_ulCoInitSpyCookie);
    IUnknown_RemoveBackReferences(this->_punkCached);
    punkCached = this->_punkCached;
    if ( punkCached )
    {
      punkCached->Release(punkCached);
      this->_punkCached = 0LL;
    }
    TlsSetValue(this->_tlsThreadRef, 0LL);
  }
  return 0LL;
}
