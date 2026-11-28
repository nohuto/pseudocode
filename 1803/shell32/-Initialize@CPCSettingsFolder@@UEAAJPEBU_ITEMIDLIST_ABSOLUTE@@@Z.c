/*
 * XREFs of ?Initialize@CPCSettingsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FB280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::Initialize(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return SHILClone(a2, this + 10);
}
