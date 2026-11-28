/*
 * XREFs of ?GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UEAAJPEAUTOPVIEWKEY@@@Z @ 0x1803F1650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHomeGroupUserGroupedAutoList::GetDefaultTopView(
        CHomeGroupUserGroupedAutoList *this,
        struct TOPVIEWKEY *a2)
{
  return CHomeGroupUserGroupedAutoList::GetCurrentTopView(this, a2);
}
