/*
 * XREFs of sub_18035E7C0 @ 0x18035E7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18035E7C0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ICommandButtonInfo.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ICommandButtonInfo.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ICommandButtonInfo.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
  else
    return QISearch((void *)(a1 - 16), &stru_1805ADE00, a3, a4);
}
