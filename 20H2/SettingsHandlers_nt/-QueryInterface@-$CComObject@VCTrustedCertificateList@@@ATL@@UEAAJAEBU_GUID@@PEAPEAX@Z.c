/*
 * XREFs of ?QueryInterface@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F9F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::QueryInterface(
        char *a1,
        const struct _GUID *a2,
        char **a3)
{
  return ATL::CComObjectRootBase::InternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CTrustedCertificateList::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
