/*
 * XREFs of sub_1803B10C0 @ 0x1803B10C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803B10C0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x4EFBEB2C94724F59LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EFBEB2C94724F59LL )
    v4 = *(_QWORD *)a2->Data4 - 0x7D6F49F638852BADLL;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
  else
    return QISearch((void *)(a1 - 32), &stru_18058FAB0, a3, a4);
}
