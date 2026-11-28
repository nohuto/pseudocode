/*
 * XREFs of sub_1800F9070 @ 0x1800F9070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F9070(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *a2 - *(_QWORD *)&CLSID_IShellSearchTargetServices.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_IShellSearchTargetServices.Data1 )
    v5 = a2[1] - *(_QWORD *)CLSID_IShellSearchTargetServices.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((void *)(a1 - 8), &stru_1805A2440, a3, a4);
  return v4;
}
