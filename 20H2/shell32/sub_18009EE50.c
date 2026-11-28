/*
 * XREFs of sub_18009EE50 @ 0x18009EE50
 * Callers:
 *     sub_1801309E0 @ 0x1801309E0 (sub_1801309E0.c)
 *     sub_1801309F0 @ 0x1801309F0 (sub_1801309F0.c)
 *     sub_180130A00 @ 0x180130A00 (sub_180130A00.c)
 *     sub_180130A10 @ 0x180130A10 (sub_180130A10.c)
 *     sub_180130A20 @ 0x180130A20 (sub_180130A20.c)
 *     sub_180130A30 @ 0x180130A30 (sub_180130A30.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009EE50(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860(2 * v1 + 16);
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
