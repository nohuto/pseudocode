/*
 * XREFs of sub_180392DC8 @ 0x180392DC8
 * Callers:
 *     sub_180397E80 @ 0x180397E80 (sub_180397E80.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180392DC8(
        __int64 a1,
        _OWORD *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64),
        const WCHAR *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *(_OWORD *)a1 = *a2;
  result = (**a3)(a3, &stru_1805F5510, a1 + 16);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    return sub_180062A10(0LL, v7, a4, v8, v9, (char **)(a1 + 24));
  }
  return result;
}
