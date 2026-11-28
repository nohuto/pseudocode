/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BFC90
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1F0 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F200 (-QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F210 (-QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F220 (-QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F230 (-QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F240 (-QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F250 (-QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F260 (-QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180571720, a2, a3);
}
