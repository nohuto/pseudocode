/*
 * XREFs of sub_1C006D8D4 @ 0x1C006D8D4
 * Callers:
 *     sub_1C006CEB0 @ 0x1C006CEB0 (sub_1C006CEB0.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006D5F0 @ 0x1C006D5F0 (sub_1C006D5F0.c)
 */

NTSTATUS __fastcall sub_1C006D8D4(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v3; // r8
  _DWORD *v4; // r9
  void *v5; // r10
  _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  result = sub_1C00270FC((__int64)&v6, a2);
  if ( result >= 0 )
    return sub_1C006D5F0(v5, &v6, v3, v4);
  return result;
}
