/*
 * XREFs of sub_18010C1E0 @ 0x18010C1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_18010D560 @ 0x18010D560 (sub_18010D560.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010C1E0(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  int *v5; // rcx
  __int64 v6; // rbx

  v2 = 0;
  v3 = a2 - 1;
  if ( a2 && (v5 = *(int **)(a1 + 432)) != 0LL && (int)v3 < *v5 )
  {
    v6 = sub_1800A7B40(v5, v3);
    sub_18010D560(*(_QWORD *)(a1 + 432), v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
