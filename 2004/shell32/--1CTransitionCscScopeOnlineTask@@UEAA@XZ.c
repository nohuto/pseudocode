/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x18020DFD8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x180264C59 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$1 @ 0x180264D92 (__QueryConnectionStateFromItem_--_1_--dtor$1.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x18043BD8F (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x18043C037 (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x18043CA51 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x18052DE35 (_CCscPropHelper--Query_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
