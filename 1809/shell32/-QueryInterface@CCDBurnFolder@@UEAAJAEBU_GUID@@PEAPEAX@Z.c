/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180321C60
 * Callers:
 *     ?QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128370 (-QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128380 (-QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128390 (-QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283A0 (-QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283B0 (-QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283C0 (-QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283D0 (-QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283E0 (-QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801283F0 (-QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128400 (-QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128410 (-QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128420 (-QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803210C0 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CCDBurnFolder_CreateInstance @ 0x180322840 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180328E80 (-QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805A9E20, a2, a3);
  if ( result == -2147467262 )
    return CMergedFolder::QueryInterface(this, a2, a3);
  return result;
}
