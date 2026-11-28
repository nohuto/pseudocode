/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x1800D1470
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x1801228C0 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x1801228D0 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x1801228E0 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x1801228F0 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x180122900 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x180122910 (-AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x180122920 (-AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x180122930 (-AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x180122940 (-AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x180122950 (-AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x180122960 (-AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x180122970 (-AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 28);
}
