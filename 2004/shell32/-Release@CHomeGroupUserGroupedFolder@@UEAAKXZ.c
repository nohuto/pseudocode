/*
 * XREFs of ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x18048A6D0
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x180136320 (-Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x180136330 (-Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x180136340 (-Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x180136350 (-Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x180136360 (-Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x180136370 (-Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x180136380 (-Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x180136390 (-Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x1801363A0 (-Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x1801363B0 (-Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x1801363C0 (-Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x1801363D0 (-Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180368400 (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x1804875A0 (--_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::Release(CHomeGroupUserGroupedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 28);
  if ( !v1 && this )
    CHomeGroupUserGroupedFolder::`vector deleting destructor'(this, 1);
  return v1;
}
