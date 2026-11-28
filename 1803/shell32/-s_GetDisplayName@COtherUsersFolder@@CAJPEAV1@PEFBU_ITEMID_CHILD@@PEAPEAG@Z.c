/*
 * XREFs of ?s_GetDisplayName@COtherUsersFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1802D2130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::s_GetDisplayName(
        struct COtherUsersFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return COtherUsersFolder::_GetString(a1, a2, &PKEY_ItemNameDisplay, a3);
}
