/*
 * XREFs of ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180482020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::MapColumnToSCID(
        CHomeGroupUserFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_1805ADC30, 1u, a2, a3);
}
