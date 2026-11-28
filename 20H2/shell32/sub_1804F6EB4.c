/*
 * XREFs of sub_1804F6EB4 @ 0x1804F6EB4
 * Callers:
 *     sub_1804F6F8C @ 0x1804F6F8C (sub_1804F6F8C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F6EB4(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = &off_1805CE730;
  a1[1] = off_1805CE710;
  a1[2] = off_1805CE6E0;
  a1[7] = off_1805CE6C0;
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_180019FB0((__int64)a1);
}
