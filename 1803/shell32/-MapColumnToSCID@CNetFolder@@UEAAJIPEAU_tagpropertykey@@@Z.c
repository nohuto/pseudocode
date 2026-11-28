/*
 * XREFs of ?MapColumnToSCID@CNetFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180320C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::MapColumnToSCID(CNetFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180531B20, 6u, a2, a3);
}
