/*
 * XREFs of ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18033A25C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338C8C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x18033929C (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339894 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180339E40 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x18033A6A8 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateAndOrCondition(
        CViewFilterFactory *this,
        tagCONDITION_TYPE nodeType,
        IObjectCollection *pocSubConditions,
        const _GUID *ppv,
        void **nodeType_0)
{
  int v8; // r9d
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v8 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v8 >= 0 )
    v8 = this->_spConditionFactory.ptr_->CreateCompoundFromObjectArray(
           this->_spConditionFactory.ptr_,
           nodeType,
           pocSubConditions,
           CONDITION_CREATION_DEFAULT,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &pv);
  *nodeType_0 = pv;
  return (unsigned int)v8;
}
