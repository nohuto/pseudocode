/*
 * XREFs of ?QueryService@CFSTransfer@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180420E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( v4 )
    return IUnknown_QueryService(this[4], a2, a3, a4);
  else
    return QISearch(this - 5, &`CFSTransfer::QueryInterface'::`2'::qit, a3, a4);
}
