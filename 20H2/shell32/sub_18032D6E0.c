/*
 * XREFs of sub_18032D6E0 @ 0x18032D6E0
 * Callers:
 *     sub_1800AB300 @ 0x1800AB300 (sub_1800AB300.c)
 *     sub_18032B71C @ 0x18032B71C (sub_18032B71C.c)
 *     sub_18032CF80 @ 0x18032CF80 (sub_18032CF80.c)
 *     sub_18032D8E8 @ 0x18032D8E8 (sub_18032D8E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032D6E0(__int64 (__fastcall ***a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a1 )
    return (**a1)(a1, 1LL);
  return result;
}
