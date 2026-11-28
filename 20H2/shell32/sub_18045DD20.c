/*
 * XREFs of sub_18045DD20 @ 0x18045DD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045DC90 @ 0x18045DC90 (sub_18045DC90.c)
 */

__int64 __fastcall sub_18045DD20(__int64 a1, _QWORD *a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 *v11; // rcx
  __int64 v12; // rcx

  *a4 = 0LL;
  v6 = *a2 - *(_QWORD *)&CLSID_IQueryContinue.Data1;
  v9 = -2147467262;
  if ( *a2 == *(_QWORD *)&CLSID_IQueryContinue.Data1 )
    v6 = a2[1] - *(_QWORD *)CLSID_IQueryContinue.Data4;
  if ( !v6 )
    return (unsigned int)sub_18045DC90((void *)(a1 - 8), a3, a4);
  v11 = (__int64 *)(a1 + 104);
  if ( *v11 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( *v11 )
      sub_1800D5178(v11, &stru_1805FEEE0, (LPVOID *)(a1 + 112), 1);
  }
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD *, IID *, void **))(*(_QWORD *)v12 + 24LL))(
                           v12,
                           a2,
                           a3,
                           a4);
  return v9;
}
