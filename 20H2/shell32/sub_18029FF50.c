/*
 * XREFs of sub_18029FF50 @ 0x18029FF50
 * Callers:
 *     sub_180131480 @ 0x180131480 (sub_180131480.c)
 *     sub_180131490 @ 0x180131490 (sub_180131490.c)
 *     sub_1801314A0 @ 0x1801314A0 (sub_1801314A0.c)
 *     sub_1801314B0 @ 0x1801314B0 (sub_1801314B0.c)
 *     sub_18029C2B8 @ 0x18029C2B8 (sub_18029C2B8.c)
 *     sub_18029CA98 @ 0x18029CA98 (sub_18029CA98.c)
 *     sub_18029CC5C @ 0x18029CC5C (sub_18029CC5C.c)
 *     sub_1802A00F0 @ 0x1802A00F0 (sub_1802A00F0.c)
 *     sub_1802A02E8 @ 0x1802A02E8 (sub_1802A02E8.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029FF50(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 96LL))(v2, 1LL);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v3;
}
