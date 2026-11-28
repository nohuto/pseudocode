/*
 * XREFs of sub_1801060DC @ 0x1801060DC
 * Callers:
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 * Callees:
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801060DC(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2);
  if ( (_DWORD)result )
    return sub_180052E00(a1, (__int64)a2);
  return result;
}
