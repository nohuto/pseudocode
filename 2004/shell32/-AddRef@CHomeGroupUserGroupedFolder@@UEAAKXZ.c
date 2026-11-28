/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x1800DDBB0
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x180136160 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x180136170 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x180136180 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x180136190 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x1801361A0 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x1801361B0 (-AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x1801361C0 (-AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x1801361D0 (-AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x1801361E0 (-AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x1801361F0 (-AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x180136200 (-AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x180136210 (-AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 28);
}
