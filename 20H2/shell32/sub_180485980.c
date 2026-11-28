/*
 * XREFs of sub_180485980 @ 0x180485980
 * Callers:
 *     sub_1804879D8 @ 0x1804879D8 (sub_1804879D8.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804858D0 @ 0x1804858D0 (sub_1804858D0.c)
 */

__int64 __fastcall sub_180485980(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, a1 + 64);
  if ( (int)result >= 0 )
  {
    sub_1800B6DA8((_QWORD *)(a1 + 32), a2);
    return sub_1804858D0(a1 + 8);
  }
  return result;
}
