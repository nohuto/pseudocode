/*
 * XREFs of sub_1805183F8 @ 0x1805183F8
 * Callers:
 *     sub_180342F00 @ 0x180342F00 (sub_180342F00.c)
 *     sub_1803439C0 @ 0x1803439C0 (sub_1803439C0.c)
 *     sub_1804F537C @ 0x1804F537C (sub_1804F537C.c)
 *     sub_1804F5AD8 @ 0x1804F5AD8 (sub_1804F5AD8.c)
 *     sub_1804FD384 @ 0x1804FD384 (sub_1804FD384.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805183F8(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = 11;
  v3 = 0;
  if ( a3 )
    v3 = -1;
  v5[4] = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)a1 + 48LL))(a1, a2, v5);
}
