/*
 * XREFs of sub_18030262C @ 0x18030262C
 * Callers:
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_3 @ 0x180301789 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_3.c)
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_1803028C0 @ 0x1803028C0 (sub_1803028C0.c)
 *     sub_1804672A8 @ 0x1804672A8 (sub_1804672A8.c)
 *     sub_1804679D0 @ 0x1804679D0 (sub_1804679D0.c)
 *     sub_18055BD4C @ 0x18055BD4C (sub_18055BD4C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_18030262C(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax
  __int64 v3; // rcx

  result = &off_1805A8EC0;
  *a1 = &off_1805A8EC0;
  v3 = a1[1];
  if ( v3 )
  {
    result = (__int64 (__fastcall **)(LPVOID))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    a1[1] = 0LL;
  }
  return result;
}
