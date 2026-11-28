/*
 * XREFs of sub_1803CB290 @ 0x1803CB290
 * Callers:
 *     sub_180135040 @ 0x180135040 (sub_180135040.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CB290(__int64 a1, __int64 a2)
{
  int v4; // ebx

  v4 = sub_1803CBBC0(a1 - 16);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 40LL))(*(_QWORD *)(a1 + 160), a2);
    sub_1800B6BDC((volatile __int64 *)(a1 + 128), 0LL);
  }
  return (unsigned int)v4;
}
