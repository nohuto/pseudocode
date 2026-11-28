/*
 * XREFs of ?QueryService@CCommandButtonSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18032A6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandButtonSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICommandButtonInfo.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICommandButtonInfo.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICommandButtonInfo.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  else
    return QISearch(this - 2, &`CCommandButtonSite::QueryInterface'::`2'::qit, a3, a4);
}
