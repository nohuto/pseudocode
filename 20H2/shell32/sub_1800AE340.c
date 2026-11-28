/*
 * XREFs of sub_1800AE340 @ 0x1800AE340
 * Callers:
 *     sub_18012F250 @ 0x18012F250 (sub_18012F250.c)
 *     sub_18012F260 @ 0x18012F260 (sub_18012F260.c)
 *     sub_18012F270 @ 0x18012F270 (sub_18012F270.c)
 *     sub_1802275C0 @ 0x1802275C0 (sub_1802275C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AE340(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[4] - 1);
  a1[4] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
