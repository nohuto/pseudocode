/*
 * XREFs of sub_18042493C @ 0x18042493C
 * Callers:
 *     sub_180424878 @ 0x180424878 (sub_180424878.c)
 *     sub_180424A60 @ 0x180424A60 (sub_180424A60.c)
 *     sub_1804F6E44 @ 0x1804F6E44 (sub_1804F6E44.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042493C(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)off_1805C7048;
  a1[1] = (__int64)off_1805C7028;
  a1[2] = (__int64)off_1805C70F0;
  a1[3] = (__int64)off_1805C70E0;
  v2 = a1[40];
  a1[40] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98(a1 + 41);
  sub_180071A98(a1 + 46);
  return sub_180071A98(a1 + 47);
}
