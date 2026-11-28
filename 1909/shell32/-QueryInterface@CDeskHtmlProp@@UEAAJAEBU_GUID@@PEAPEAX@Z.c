/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A4FB0
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123810 (-QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123820 (-QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123830 (-QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123840 (-QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584590, a2, a3);
}
