/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x18026A5D0
 * Callers:
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x1800F0A00 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x1800F0A10 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x1800F0A20 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x1800F0A30 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x1800F0A40 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x1800F0A50 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x1800F0A60 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x1800F0A70 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180268A2C (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180268C50 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x180268CEC (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18026AEA0 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18026BB60 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x18026C3D0 (CLayoutFolder_CreateInstance.c)
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x180268C20 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
