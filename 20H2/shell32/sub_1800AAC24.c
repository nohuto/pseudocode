/*
 * XREFs of sub_1800AAC24 @ 0x1800AAC24
 * Callers:
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800A4C1C @ 0x1800A4C1C (sub_1800A4C1C.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     sub_180201838 @ 0x180201838 (sub_180201838.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800AAC24(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall **v4)(); // rbx
  BOOL v8; // r9d

  v3 = 0;
  v4 = &off_1805AFE18;
  v8 = 1;
  do
  {
    if ( !v8 )
      break;
    if ( (a3 & (_DWORD)v4[1]) != 0 )
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v4)(a1, a2, *((unsigned int *)v4 - 2)) == 0;
    ++v3;
    v4 += 3;
  }
  while ( v3 < 9 );
  return v8;
}
