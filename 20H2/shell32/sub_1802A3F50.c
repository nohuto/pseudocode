/*
 * XREFs of sub_1802A3F50 @ 0x1802A3F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A3F50(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  sub_1800CDE94(a1 + 17, &v7);
  if ( a1[11].Ptr != (PVOID)a2 )
  {
    v6 = a2;
    sub_180021C14(&v6);
    Ptr = a1[11].Ptr;
    a1[11].Ptr = (PVOID)a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  sub_180047E44(&v7);
  return 0LL;
}
