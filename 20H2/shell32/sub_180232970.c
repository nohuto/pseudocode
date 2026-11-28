/*
 * XREFs of sub_180232970 @ 0x180232970
 * Callers:
 *     sub_18022F760 @ 0x18022F760 (sub_18022F760.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180232970(int *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned int v9; // edi
  __int64 v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = -2147467259;
  if ( a1 && *a1 > 0 )
  {
    while ( 1 )
    {
      v10 = sub_1800A0920((__int64)a1, v4);
      if ( a2 >= *(_DWORD *)(v10 + 8) && a2 < *(_DWORD *)(v10 + 12) )
        break;
      if ( ++v4 >= *a1 )
        return v9;
    }
    if ( *(char *)(v10 + 16) >= 0 )
      return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))v10)(*(_QWORD *)v10, a3, a4);
  }
  return v9;
}
