/*
 * XREFs of ?QueryInterface@COperationStatusService@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180277240
 * Callers:
 *     ?QueryInterface@COperationStatusService@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0C30 (-QueryInterface@COperationStatusService@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COperationStatusService@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0C40 (-QueryInterface@COperationStatusService@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COperationStatusService@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0C50 (-QueryInterface@COperationStatusService@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusService::QueryInterface(
        COperationStatusService *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 48, &`COperationStatusService::QueryInterface'::`2'::qit, a2, a3);
}
