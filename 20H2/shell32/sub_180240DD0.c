/*
 * XREFs of sub_180240DD0 @ 0x180240DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180240DD0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r9d
  int *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = -2147024809;
  v6 = *(int **)(a1 + 152);
  if ( v6 )
    v3 = *v6;
  if ( a2 < v3 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1800A7B40(v6, a2);
    return (unsigned int)(**v7)(v7, &stru_18060E120, a3);
  }
  return v5;
}
