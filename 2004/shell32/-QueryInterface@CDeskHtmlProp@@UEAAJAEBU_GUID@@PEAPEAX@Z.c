/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CAF20
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137010 (-QueryInterface@CDeskHtmlProp@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137020 (-QueryInterface@CDeskHtmlProp@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137030 (-QueryInterface@CDeskHtmlProp@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137040 (-QueryInterface@CDeskHtmlProp@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF020, a2, a3);
}
