/*
 * XREFs of sub_18050CC70 @ 0x18050CC70
 * Callers:
 *     <none>
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18050CC70(__int64 a1, unsigned int a2, const void *a3, int a4)
{
  __int64 result; // rax
  size_t v6; // r8

  result = 2147942487LL;
  if ( a4 < 12 )
  {
    v6 = 8LL * a4;
    if ( v6 <= 0xD8 )
    {
      memcpy((void *)(a1 + 72LL * a2 + 124), a3, v6);
      return 0LL;
    }
  }
  return result;
}
