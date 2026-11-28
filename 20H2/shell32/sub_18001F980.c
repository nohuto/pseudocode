/*
 * XREFs of sub_18001F980 @ 0x18001F980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001F980(__int64 a1, int *a2, _QWORD *a3)
{
  __int64 v3; // r12
  int *v5; // r15
  int *v7; // rax
  int v8; // ebx
  int v9; // ebp
  int v10; // r13d

  v3 = 0LL;
  *a2 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 0LL;
  v7 = *(int **)(a1 + 88);
  v8 = 0;
  if ( v7 )
    v9 = *v7;
  else
    v9 = 0;
  if ( !v9 || !a3 )
    goto LABEL_12;
  *a3 = 0LL;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  v8 = sub_1800A6F0C(a1, 1LL, 8LL * v9, a3);
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( v9 > 0 )
    {
      do
      {
        *(_QWORD *)(*a3 + 8 * v3) = sub_1800A7B40(*(_QWORD *)(a1 + 88), v10);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*a3 + 8 * v3) + 8LL))(*(_QWORD *)(*a3 + 8 * v3));
        ++v10;
        ++v3;
      }
      while ( v3 < v9 );
      v5 = a2;
    }
LABEL_12:
    *v5 = v9;
    if ( !*(_DWORD *)(a1 + 96) )
      sub_1800D5DBC(a1 - 16, 0LL);
    if ( !*(_DWORD *)(a1 + 100) )
      return 1;
  }
  return (unsigned int)v8;
}
