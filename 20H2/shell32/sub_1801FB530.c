/*
 * XREFs of sub_1801FB530 @ 0x1801FB530
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_180088C20 @ 0x180088C20 (sub_180088C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FB530(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 1216);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 80LL))(v1, &v4) >= 0 )
    v2 = v4;
  if ( v2 < 0x1E )
    return 30;
  return v2;
}
