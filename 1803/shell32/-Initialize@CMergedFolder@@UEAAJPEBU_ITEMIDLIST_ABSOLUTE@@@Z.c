/*
 * XREFs of ?Initialize@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CA3E0
 * Callers:
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C3F20 (-Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 */

__int64 __fastcall CMergedFolder::Initialize(CMergedFolder *this, const ITEMIDLIST *a2)
{
  return !Pidl_Set((volatile __int64 *)this + 8, a2) ? 0x8007000E : 0;
}
