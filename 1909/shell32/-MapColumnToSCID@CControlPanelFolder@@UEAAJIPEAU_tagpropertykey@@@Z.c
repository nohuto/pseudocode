/*
 * XREFs of ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180016BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::MapColumnToSCID(
        CControlPanelFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180563670, 2u, a2, a3);
}
