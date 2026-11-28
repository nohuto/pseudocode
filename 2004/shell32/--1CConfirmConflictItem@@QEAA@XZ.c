/*
 * XREFs of ??1CConfirmConflictItem@@QEAA@XZ @ 0x1801C22C0
 * Callers:
 *     _CConfirmConflictItem::s_Duplicate_::_1_::dtor$0 @ 0x1803B59E4 (_CConfirmConflictItem--s_Duplicate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CConfirmConflictItem::~CConfirmConflictItem(CConfirmConflictItem *this)
{
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(this);
}
