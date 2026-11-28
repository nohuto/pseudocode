/*
 * XREFs of sub_180432360 @ 0x180432360
 * Callers:
 *     sub_18042D900 @ 0x18042D900 (sub_18042D900.c)
 * Callees:
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180432360(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800AB258(a1, a2);
  if ( (_DWORD)result != -1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 408LL))(
             *(_QWORD *)(a1 + 880),
             (unsigned int)result,
             (unsigned int)result);
  return result;
}
