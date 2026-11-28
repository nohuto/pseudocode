/*
 * XREFs of sub_1803E1810 @ 0x1803E1810
 * Callers:
 *     sub_180135E00 @ 0x180135E00 (sub_180135E00.c)
 *     sub_180135E10 @ 0x180135E10 (sub_180135E10.c)
 *     sub_180135E20 @ 0x180135E20 (sub_180135E20.c)
 *     sub_180135E30 @ 0x180135E30 (sub_180135E30.c)
 *     sub_180135E40 @ 0x180135E40 (sub_180135E40.c)
 *     sub_180135E50 @ 0x180135E50 (sub_180135E50.c)
 *     sub_180135E60 @ 0x180135E60 (sub_180135E60.c)
 *     sub_180135E70 @ 0x180135E70 (sub_180135E70.c)
 *     sub_180135E80 @ 0x180135E80 (sub_180135E80.c)
 *     sub_180135E90 @ 0x180135E90 (sub_180135E90.c)
 *     sub_180135EA0 @ 0x180135EA0 (sub_180135EA0.c)
 *     sub_180135EB0 @ 0x180135EB0 (sub_180135EB0.c)
 *     sub_180135EC0 @ 0x180135EC0 (sub_180135EC0.c)
 *     sub_1803E1930 @ 0x1803E1930 (sub_1803E1930.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E1810(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 144);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 144), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1LL);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v3;
}
