/*
 * XREFs of ?Initialize@CTasksFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180355E80
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x18009EBB4 (Pidl_Set.c)
 */

__int64 __fastcall CTasksFolder::Initialize(CTasksFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 10, a2) ? 0x8007000E : 0;
}
