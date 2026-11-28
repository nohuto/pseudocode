/*
 * XREFs of sub_1803E16F0 @ 0x1803E16F0
 * Callers:
 *     sub_180135D00 @ 0x180135D00 (sub_180135D00.c)
 *     sub_180135D10 @ 0x180135D10 (sub_180135D10.c)
 *     sub_180135D20 @ 0x180135D20 (sub_180135D20.c)
 *     sub_180135D30 @ 0x180135D30 (sub_180135D30.c)
 *     sub_180135D40 @ 0x180135D40 (sub_180135D40.c)
 *     sub_180135D50 @ 0x180135D50 (sub_180135D50.c)
 *     sub_180135D60 @ 0x180135D60 (sub_180135D60.c)
 *     sub_180135D70 @ 0x180135D70 (sub_180135D70.c)
 *     sub_180135D80 @ 0x180135D80 (sub_180135D80.c)
 *     sub_180135D90 @ 0x180135D90 (sub_180135D90.c)
 *     sub_180135DA0 @ 0x180135DA0 (sub_180135DA0.c)
 *     sub_180135DB0 @ 0x180135DB0 (sub_180135DB0.c)
 *     sub_180135DC0 @ 0x180135DC0 (sub_180135DC0.c)
 *     sub_180135DD0 @ 0x180135DD0 (sub_180135DD0.c)
 *     sub_1803E1940 @ 0x1803E1940 (sub_1803E1940.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E16F0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 128LL))(v2, 1LL);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v3;
}
