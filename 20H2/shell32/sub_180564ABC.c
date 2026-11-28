/*
 * XREFs of sub_180564ABC @ 0x180564ABC
 * Callers:
 *     sub_1805648F4 @ 0x1805648F4 (sub_1805648F4.c)
 *     sub_180564B00 @ 0x180564B00 (sub_180564B00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180564ABC(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
    return v4 != 4 ? 0x80004005 : 0;
  return result;
}
