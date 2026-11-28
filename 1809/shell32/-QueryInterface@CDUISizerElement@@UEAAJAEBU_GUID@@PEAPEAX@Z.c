/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066970
 * Callers:
 *     ?QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801300D0 (-QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801300E0 (-QueryInterface@CDUISizerElement@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801300F0 (-QueryInterface@CDUISizerElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805601D0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
