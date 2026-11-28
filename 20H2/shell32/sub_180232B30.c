/*
 * XREFs of sub_180232B30 @ 0x180232B30
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180232B30(int *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v8; // rbp
  unsigned int v9; // esi
  __int64 v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = -2147467259;
  if ( *a1 > 0 )
  {
    while ( 1 )
    {
      v10 = sub_1800A0920((__int64)a1, v4);
      if ( *(_QWORD *)(a2 + 16) < 0x10000uLL && v8 >= *(unsigned int *)(v10 + 8) && v8 < *(unsigned int *)(v10 + 12) )
        break;
      if ( ++v4 >= *a1 )
        return v9;
    }
    return (***(unsigned int (__fastcall ****)(_QWORD, void *, _QWORD *))v10)(*(_QWORD *)v10, &unk_1806443C0, a4);
  }
  return v9;
}
