/*
 * XREFs of ??1CConfirmConflictItem@@QAE@XZ @ 0x69A24270
 * Callers:
 *     ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z @ 0x69BA847C (-s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CConfirmConflictItem::~CConfirmConflictItem(CConfirmConflictItem *this)
{
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(this);
}
