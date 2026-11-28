/*
 * XREFs of ?AddRef@CBaseCategorizer@@UEAAKXZ @ 0x1800AA530
 * Callers:
 *     ?AddRef@CBaseCategorizer@@W7EAAKXZ @ 0x1800EE800 (-AddRef@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?AddRef@CBaseCategorizer@@WBA@EAAKXZ @ 0x1800EE810 (-AddRef@CBaseCategorizer@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::AddRef(CBaseCategorizer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 11);
}
