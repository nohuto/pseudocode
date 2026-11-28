/*
 * XREFs of sub_1800BC300 @ 0x1800BC300
 * Callers:
 *     sub_1800BC26C @ 0x1800BC26C (sub_1800BC26C.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 *     sub_1801FCD14 @ 0x1801FCD14 (sub_1801FCD14.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BC300(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 1420) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 288LL))(*(_QWORD *)(a1 + 1304));
  return result;
}
