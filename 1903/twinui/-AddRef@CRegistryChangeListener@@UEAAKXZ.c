/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x180091550
 * Callers:
 *     ?AddRef@CFilterCondition@@W7EAAKXZ @ 0x1800CCD60 (-AddRef@CFilterCondition@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRefCountedObject<CAutoHandle<HBITMAP__ *> > *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
}
