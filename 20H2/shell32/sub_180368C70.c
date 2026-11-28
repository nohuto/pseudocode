/*
 * XREFs of sub_180368C70 @ 0x180368C70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803694C8 @ 0x1803694C8 (sub_1803694C8.c)
 */

__int64 __fastcall sub_180368C70(__int64 a1)
{
  __int64 result; // rax

  result = sub_1803694C8();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32));
  return result;
}
