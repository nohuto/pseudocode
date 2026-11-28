/*
 * XREFs of sub_18049F4F8 @ 0x18049F4F8
 * Callers:
 *     sub_18049D110 @ 0x18049D110 (sub_18049D110.c)
 *     sub_18049F27C @ 0x18049F27C (sub_18049F27C.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 */

__int64 __fastcall sub_18049F4F8(__int64 *a1, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        sub_180026244(v3++);
        --v4;
      }
      while ( v4 );
    }
    return o_free(a1);
  }
  return result;
}
