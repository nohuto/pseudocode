/*
 * XREFs of sub_180093E14 @ 0x180093E14
 * Callers:
 *     sub_180093D4C @ 0x180093D4C (sub_180093D4C.c)
 *     sub_180271824 @ 0x180271824 (sub_180271824.c)
 *     sub_1803E2350 @ 0x1803E2350 (sub_1803E2350.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180093E14(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    sub_180021C14(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
