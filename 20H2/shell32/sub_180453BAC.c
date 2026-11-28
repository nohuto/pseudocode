/*
 * XREFs of sub_180453BAC @ 0x180453BAC
 * Callers:
 *     sub_18030A860 @ 0x18030A860 (sub_18030A860.c)
 *     sub_180453A78 @ 0x180453A78 (sub_180453A78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 *     sub_180453C2C @ 0x180453C2C (sub_180453C2C.c)
 */

__int64 __fastcall sub_180453BAC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r8
  _QWORD *v5; // r9

  v3 = 0;
  v4 = **(_QWORD **)a1;
  if ( v4
    && (v5 = *(_QWORD **)(v4 + 104)) != 0LL
    && *v5 > (unsigned __int64)(a2 - *(_QWORD *)(v4 + 72))
    && (v3 = sub_180453C2C(), v3 >= 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 8LL))(
      *(_QWORD *)(a1 + 24),
      **(unsigned int **)(a1 + 8),
      *(_QWORD *)(a1 + 8) + 80LL);
  }
  else
  {
    sub_180452DB8(a1, ((v3 >> 31) & 1) + 1);
  }
  return (unsigned int)v3;
}
