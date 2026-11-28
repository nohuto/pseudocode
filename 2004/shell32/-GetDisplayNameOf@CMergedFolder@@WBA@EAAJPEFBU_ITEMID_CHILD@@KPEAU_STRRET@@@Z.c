/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180131C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        __int64 a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  return CMergedFolder::GetDisplayNameOf((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
