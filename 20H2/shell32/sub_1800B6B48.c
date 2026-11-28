/*
 * XREFs of sub_1800B6B48 @ 0x1800B6B48
 * Callers:
 *     sub_1800B6AA0 @ 0x1800B6AA0 (sub_1800B6AA0.c)
 *     sub_1800B6B20 @ 0x1800B6B20 (sub_1800B6B20.c)
 * Callees:
 *     sub_1800B6B7C @ 0x1800B6B7C (sub_1800B6B7C.c)
 */

__int64 __fastcall sub_1800B6B48(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 264) )
  {
    result = sub_1800B6B7C(a1, 1LL);
    *(_DWORD *)(a1 + 264) = 0;
  }
  return result;
}
