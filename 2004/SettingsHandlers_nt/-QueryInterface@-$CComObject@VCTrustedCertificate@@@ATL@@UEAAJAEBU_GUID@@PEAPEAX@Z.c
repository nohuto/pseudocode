/*
 * XREFs of ?QueryInterface@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F9380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTrustedCertificate>::QueryInterface(char *a1, const struct _GUID *a2, char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CTrustedCertificate::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
