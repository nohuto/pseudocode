/*
 * XREFs of ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D91C
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18036C148 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18036C750 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18036D0F0 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x18036DB10 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 *     SHCreateNotConditionEx @ 0x18036F49C (SHCreateNotConditionEx.c)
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
