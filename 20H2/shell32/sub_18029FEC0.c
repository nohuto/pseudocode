/*
 * XREFs of sub_18029FEC0 @ 0x18029FEC0
 * Callers:
 *     sub_1801313C0 @ 0x1801313C0 (sub_1801313C0.c)
 *     sub_1801313D0 @ 0x1801313D0 (sub_1801313D0.c)
 *     sub_1801313E0 @ 0x1801313E0 (sub_1801313E0.c)
 *     sub_1801313F0 @ 0x1801313F0 (sub_1801313F0.c)
 *     sub_180131400 @ 0x180131400 (sub_180131400.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180131420 @ 0x180131420 (sub_180131420.c)
 *     sub_180131430 @ 0x180131430 (sub_180131430.c)
 *     sub_180131440 @ 0x180131440 (sub_180131440.c)
 *     sub_180131450 @ 0x180131450 (sub_180131450.c)
 *     sub_180131460 @ 0x180131460 (sub_180131460.c)
 *     sub_180131470 @ 0x180131470 (sub_180131470.c)
 *     sub_18029C38C @ 0x18029C38C (sub_18029C38C.c)
 *     sub_18029CA74 @ 0x18029CA74 (sub_18029CA74.c)
 *     sub_1802A00E0 @ 0x1802A00E0 (sub_1802A00E0.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029FEC0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 152LL))(v2, 1LL);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v3;
}
