/*
 * XREFs of sub_1803B1FC0 @ 0x1803B1FC0
 * Callers:
 *     sub_1803B2100 @ 0x1803B2100 (sub_1803B2100.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_1803B1FC0(_QWORD *a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805C0020;
  a1[1] = off_1805B6788;
  v2 = a1[3];
  a1[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *a1 = off_1805A4880;
  result = off_1805A4858;
  a1[1] = off_1805A4858;
  return result;
}
