/*
 * XREFs of sub_14007CF00 @ 0x14007CF00
 * Callers:
 *     sub_140030EA8 @ 0x140030EA8 (sub_140030EA8.c)
 *     sub_14007B918 @ 0x14007B918 (sub_14007B918.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14007CF00(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
  return result;
}
