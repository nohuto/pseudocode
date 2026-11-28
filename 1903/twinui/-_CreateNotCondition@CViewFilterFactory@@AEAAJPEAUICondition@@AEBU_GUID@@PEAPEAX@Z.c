/*
 * XREFs of ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A49C
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338C8C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18033929C (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339C44 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x18033A6A8 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 *     SHCreateNotConditionEx @ 0x18033C13C (SHCreateNotConditionEx.c)
 */

HRESULT __fastcall CViewFilterFactory::_CreateNotCondition(
        CViewFilterFactory *this,
        ICondition *pc,
        const _GUID *ppv,
        void **a4)
{
  HRESULT result; // eax
  const _GUID *v8; // r8

  *a4 = 0LL;
  result = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( result >= 0 )
    return SHCreateNotConditionEx(pc, this->_spConditionFactory.ptr_, v8, a4);
  return result;
}
