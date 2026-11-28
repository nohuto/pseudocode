/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x1800D0F40
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x180123400 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x180123410 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x180123420 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x180123430 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x180123440 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x180123450 (-AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x180123460 (-AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x180123470 (-AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x180123480 (-AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x180123490 (-AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x1801234A0 (-AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x1801234B0 (-AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 28);
}
