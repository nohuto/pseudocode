/*
 * XREFs of ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x180038E60
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x180028DB0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x180038E70 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 */

__int64 __fastcall CTaskEnumHKCR::InternalResumeRT(CTaskEnumHKCR *this)
{
  CTaskEnumHKCR::_AddFromHKCR(this);
  return 0LL;
}
