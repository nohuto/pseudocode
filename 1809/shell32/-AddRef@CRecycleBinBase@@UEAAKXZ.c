/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800D5890
 * Callers:
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x18012D0C0 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CRecycleBinBase@@WBA@EAAKXZ @ 0x18012D0D0 (-AddRef@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
