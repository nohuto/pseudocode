/*
 * XREFs of sub_180537568 @ 0x180537568
 * Callers:
 *     sub_180537650 @ 0x180537650 (sub_180537650.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180537568(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805D06F8;
  a1[1] = off_1805D0670;
  a1[2] = off_1805D0648;
  a1[3] = off_1805D0628;
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800444F8(a1 + 5);
  return sub_1800444F8(a1 + 4);
}
