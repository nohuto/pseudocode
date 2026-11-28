/*
 * XREFs of ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F65E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderViewCB::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 24), a2, a3);
}
