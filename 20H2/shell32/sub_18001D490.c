/*
 * XREFs of sub_18001D490 @ 0x18001D490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014084 @ 0x180014084 (sub_180014084.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D490(__int64 a1, int *a2, tagRECT *a3)
{
  __int64 v5; // rcx
  int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rcx

  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  else
  {
    sub_180014084(a2, a3);
    v7 = 0;
    *(tagRECT *)a2 = *a3;
    *(tagRECT *)(a1 + 12) = *a3;
    *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  }
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    if ( v8 )
      (*(void (__fastcall **)(__int64, int *, tagRECT *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 )
      (*(void (__fastcall **)(__int64, int *, tagRECT *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
  }
  return (unsigned int)v7;
}
