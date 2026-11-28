/*
 * XREFs of sub_1801021FC @ 0x1801021FC
 * Callers:
 *     sub_1801021C0 @ 0x1801021C0 (sub_1801021C0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801021FC(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805A3820;
  a1[2] = off_1805A37C8;
  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
