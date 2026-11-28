/*
 * XREFs of sub_18010B31C @ 0x18010B31C
 * Callers:
 *     sub_18010B2E0 @ 0x18010B2E0 (sub_18010B2E0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010B31C(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *a1 = &off_18059E1D8;
  a1[2] = off_18059E178;
  a1[3] = off_18059E148;
  a1[4] = off_18059E128;
  a1[5] = off_18059E0F0;
  a1[6] = off_18059E0D0;
  a1[7] = off_18059E0A8;
  a1[8] = off_18059E040;
  a1[9] = off_18059E018;
  sub_180071A98(a1 + 34);
  v3 = a1[13];
  a1[13] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_1800BC740((__int64)(a1 + 42), v2);
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
