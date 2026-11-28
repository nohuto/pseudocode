/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800D1520
 * Callers:
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x180122D30 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CRecycleBinBase@@WBA@EAAKXZ @ 0x180122D40 (-AddRef@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
