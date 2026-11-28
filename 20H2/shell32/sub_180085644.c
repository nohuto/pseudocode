/*
 * XREFs of sub_180085644 @ 0x180085644
 * Callers:
 *     sub_1800855F0 @ 0x1800855F0 (sub_1800855F0.c)
 *     sub_1800AE5D0 @ 0x1800AE5D0 (sub_1800AE5D0.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180085644(__int64 a1)
{
  __int64 v2; // rcx
  int i; // edi
  unsigned int *v4; // rcx
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
    sub_180069900(v2);
  for ( i = 0; ; ++i )
  {
    v4 = *(unsigned int **)(a1 + 144);
    if ( v4 )
    {
      result = *v4;
      v6 = *(_QWORD *)(a1 + 144);
    }
    else
    {
      result = 0LL;
      v6 = 0LL;
    }
    if ( i >= (int)result )
      break;
    v7 = sub_1800A7B40(v6, i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v4 )
    return sub_180025D70((__int64)v4);
  return result;
}
