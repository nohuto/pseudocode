/*
 * XREFs of ?QueryInterface@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360980
 * Callers:
 *     ?QueryInterface@CWSDPublisher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6A0 (-QueryInterface@CWSDPublisher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6B0 (-QueryInterface@CWSDPublisher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6C0 (-QueryInterface@CWSDPublisher@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F6D0 (-QueryInterface@CWSDPublisher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWSDPublisher::QueryInterface(CWSDPublisher *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
}
