/*
 * XREFs of sub_180416054 @ 0x180416054
 * Callers:
 *     sub_1801C3650 @ 0x1801C3650 (sub_1801C3650.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180416054(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)&off_1805B1FC8;
  a1[25] = (__int64)off_1805B1F40;
  a1[26] = (__int64)off_1805B1F18;
  a1[28] = (__int64)off_1805B1F90;
  a1[29] = (__int64)off_1805B1F58;
  a1[30] = (__int64)off_1805B1EF8;
  a1[31] = (__int64)off_1805B1EC8;
  v2 = a1[34];
  a1[34] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98(a1 + 33);
  sub_1800E8CF4((DirectUI::Element *)a1);
}
