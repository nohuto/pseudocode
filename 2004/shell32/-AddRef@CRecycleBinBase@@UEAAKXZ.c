/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800DDC60
 * Callers:
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x1801365D0 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CRecycleBinBase@@WBA@EAAKXZ @ 0x1801365E0 (-AddRef@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
