/*
 * XREFs of sub_1802A3E10 @ 0x1802A3E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B97B8 @ 0x1801B97B8 (sub_1801B97B8.c)
 *     sub_180226C68 @ 0x180226C68 (sub_180226C68.c)
 */

__int64 __fastcall sub_1802A3E10(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  sub_180226C68(a1 + 14, &v7);
  if ( a1[21].Ptr != (PVOID)a2 )
  {
    v6 = a2;
    sub_180021C14(&v6);
    Ptr = a1[21].Ptr;
    a1[21].Ptr = (PVOID)a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  sub_1801B97B8(&v7);
  return 0LL;
}
