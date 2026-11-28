/*
 * XREFs of ?QueryInterface@ViewControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E96D0
 * Callers:
 *     ?QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120120 (-QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120130 (-QueryInterface@ViewControl@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120140 (-QueryInterface@ViewControl@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ViewControl::QueryInterface(ViewControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180572270, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
