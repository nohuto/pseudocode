/*
 * XREFs of sub_1800B7A38 @ 0x1800B7A38
 * Callers:
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 *     sub_18053F180 @ 0x18053F180 (sub_18053F180.c)
 * Callees:
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 */

__int64 (__fastcall *__fastcall sub_1800B7A38(__int64 a1, __int64 a2))(__int64, __int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64); // rax

  result = sub_18008A6C4(a2, (__int64)sub_1800A87A0, 4409422LL, a1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 16) = 1124;
    *(_DWORD *)(a1 + 20) = 1124;
  }
  return result;
}
