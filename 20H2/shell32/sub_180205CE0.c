/*
 * XREFs of sub_180205CE0 @ 0x180205CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180205CE0(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  v4 = -2147467259;
  v5 = *a2 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v5 = a2[1] - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((void *)(a1 - 16), &stru_1805AC560, a3, a4);
  return v4;
}
