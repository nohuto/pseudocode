/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009FE90
 * Callers:
 *     CMenuBand_CreateInstance @ 0x18009FBF0 (CMenuBand_CreateInstance.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009FDA0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801389D0 (-QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801389E0 (-QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801389F0 (-QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A00 (-QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A10 (-QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A20 (-QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A30 (-QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A40 (-QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A50 (-QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A60 (-QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A70 (-QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A80 (-QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805465D0 (-GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546F60 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x180552A0C (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(this, &stru_180597250, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1805972F0, riid, ppv);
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
