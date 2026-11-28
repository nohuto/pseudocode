/*
 * XREFs of sub_1804E9CD0 @ 0x1804E9CD0
 * Callers:
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 * Callees:
 *     sub_1804E99B4 @ 0x1804E99B4 (sub_1804E99B4.c)
 *     sub_1804E9B7C @ 0x1804E9B7C (sub_1804E9B7C.c)
 */

__int64 __fastcall sub_1804E9CD0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 5456) )
  {
    result = sub_1804E9B7C(a1);
    if ( (int)result >= 0 )
    {
      result = sub_1804E99B4(a1);
      if ( (int)result >= 0 )
        *(_DWORD *)(a1 + 5456) = 1;
    }
  }
  return result;
}
