/*
 * XREFs of sub_1800F8020 @ 0x1800F8020
 * Callers:
 *     sub_1800F78B0 @ 0x1800F78B0 (sub_1800F78B0.c)
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800F8020(__int64 a1, _QWORD *a2, void **a3)
{
  __int64 v3; // rax

  v3 = *a2 - 0x11D0658734A715A0LL;
  if ( *a2 == 0x11D0658734A715A0LL )
    v3 = a2[1] - 0x4DACC7AF20004A92LL;
  if ( !v3 )
    return QISearch((void *)(a1 + 392), (LPCQITAB)&off_1805A22D0, &stru_1805FECB0, a3);
  *a3 = 0LL;
  return -2147220992;
}
