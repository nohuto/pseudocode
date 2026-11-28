/*
 * XREFs of sub_1804DEE28 @ 0x1804DEE28
 * Callers:
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 */

__int64 __fastcall sub_1804DEE28(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // r9
  int **v5; // rcx
  __int64 result; // rax
  int *v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx

  v4 = a2;
  v5 = *(int ***)(a1 + 16);
  result = 2147500037LL;
  if ( !v5
    || a2 < 0
    || ((v8 = *v5) == 0LL ? (v9 = 0) : (v9 = *v8),
        (int)v4 >= v9 || (v10 = sub_1800A7B40(v8, v4), result = sub_1804DF490(v10, a3, 260LL), (int)result < 0) || !*a3) )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( v11 )
      return (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a3, 260LL, v4);
  }
  return result;
}
