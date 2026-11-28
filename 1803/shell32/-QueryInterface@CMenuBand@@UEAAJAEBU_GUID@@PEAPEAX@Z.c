/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1B90
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A1CC0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CMenuBand_CreateInstance @ 0x1800A4B40 (CMenuBand_CreateInstance.c)
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9480 (-QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9490 (-QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94A0 (-QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94B0 (-QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94C0 (-QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94D0 (-QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94E0 (-QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F94F0 (-QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9500 (-QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9510 (-QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9520 (-QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9530 (-QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A2560 (-GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A2E20 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x1804AD6B8 (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(this, &stru_1804F9A50, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1804F9AF0, riid, ppv);
    if ( v6 < 0 )
    {
      v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&CLSID_MenuBand.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&CLSID_MenuBand.Data1 )
        v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)CLSID_MenuBand.Data4;
      if ( !v8 )
      {
        ++*((_DWORD *)this + 16);
        v6 = 0;
        *ppv = this;
      }
    }
  }
  return (unsigned int)v6;
}
