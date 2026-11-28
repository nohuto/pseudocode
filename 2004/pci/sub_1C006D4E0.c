/*
 * XREFs of sub_1C006D4E0 @ 0x1C006D4E0
 * Callers:
 *     sub_1C006CD14 @ 0x1C006CD14 (sub_1C006CD14.c)
 *     sub_1C006D208 @ 0x1C006D208 (sub_1C006D208.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006D438 @ 0x1C006D438 (sub_1C006D438.c)
 */

__int64 __fastcall sub_1C006D4E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, ULONG *a6, _QWORD *a7)
{
  __int64 result; // rax
  __int64 v8; // r8
  void *v9; // r9
  _UNICODE_STRING v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  result = sub_1C00270FC((__int64)&v10, a2);
  if ( (int)result >= 0 )
    return sub_1C006D438(v9, &v10, v8, (__int64)v9, a5, a6, a7);
  return result;
}
