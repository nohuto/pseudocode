/*
 * XREFs of sub_180529310 @ 0x180529310
 * Callers:
 *     sub_1805294C4 @ 0x1805294C4 (sub_1805294C4.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180529310(_QWORD *a1)
{
  __int64 v2; // rcx
  HMENU v3; // rcx

  *a1 = &off_1805CF930;
  a1[1] = off_1805CF8D8;
  a1[3] = off_1805CF8C8;
  a1[8] = off_1805CF900;
  v2 = a1[12];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (HMENU)a1[11];
  if ( v3 )
    DestroyMenu(v3);
  a1[8] = &off_1805908E0;
  sub_180071A98(a1 + 9);
  a1[3] = &off_1805A1DC8;
  return sub_180071A98(a1 + 7);
}
