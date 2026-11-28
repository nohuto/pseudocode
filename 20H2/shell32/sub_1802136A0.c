/*
 * XREFs of sub_1802136A0 @ 0x1802136A0
 * Callers:
 *     sub_180215DE0 @ 0x180215DE0 (sub_180215DE0.c)
 *     sub_18024208C @ 0x18024208C (sub_18024208C.c)
 *     sub_18045C120 @ 0x18045C120 (sub_18045C120.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802136A0(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
