/*
 * XREFs of sub_140080858 @ 0x140080858
 * Callers:
 *     sub_140080634 @ 0x140080634 (sub_140080634.c)
 *     sub_140080A08 @ 0x140080A08 (sub_140080A08.c)
 *     sub_140080B6C @ 0x140080B6C (sub_140080B6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140080858(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
