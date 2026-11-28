/*
 * XREFs of ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180323090
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031F6A0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

char __fastcall CNetFolder::_IsSyncProperty(const struct _tagpropertykey *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // r9

  if ( (unsigned int)operator==((__int64)a1, (__int64)&PKEY_Sync_ItemState)
    || (unsigned int)operator==(v1, (__int64)&PKEY_Sync_ItemStatusText)
    || (unsigned int)operator==(v2, (__int64)&PKEY_Sync_ItemStatusDescription)
    || (unsigned int)operator==(v3, (__int64)&PKEY_Sync_ItemStatusAction) )
  {
    return 1;
  }
  return v4;
}
