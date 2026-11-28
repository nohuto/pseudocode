/*
 * XREFs of sub_140080CA0 @ 0x140080CA0
 * Callers:
 *     sub_140080634 @ 0x140080634 (sub_140080634.c)
 *     sub_140080C40 @ 0x140080C40 (sub_140080C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140080CA0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
