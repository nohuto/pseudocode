/*
 * XREFs of ?QueryInterface@CSimpleEnumString@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180537250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleEnumString::QueryInterface(CSimpleEnumString *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CSimpleEnumString::QueryInterface'::`2'::qit, a2, a3);
}
