/*
 * XREFs of sub_1C006D90C @ 0x1C006D90C
 * Callers:
 *     sub_1C006D208 @ 0x1C006D208 (sub_1C006D208.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 */

NTSTATUS __fastcall sub_1C006D90C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG DataSize)
{
  NTSTATUS result; // eax
  void *Data; // r9
  void *v7; // r10
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  result = sub_1C00270FC((__int64)&ValueName, (__int64)L"Security");
  if ( result >= 0 )
    return ZwSetValueKey(v7, &ValueName, 0, 3u, Data, DataSize);
  return result;
}
