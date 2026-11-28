/*
 * XREFs of ?QueryInterface@CDropSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802505E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDropSource::QueryInterface(CDropSource *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D4490, a2, a3);
}
