/*
 * XREFs of ?AddRef@CCachedSTAObject@@UEAAKXZ @ 0x180092180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedSTAObject::AddRef(CWordMatch *this)
{
  return (unsigned int)_InterlockedIncrement(&this->_cRef);
}
