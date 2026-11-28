/*
 * XREFs of sub_18054E9D0 @ 0x18054E9D0
 * Callers:
 *     sub_18054DBD0 @ 0x18054DBD0 (sub_18054DBD0.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_18048AD58 @ 0x18048AD58 (sub_18048AD58.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054E6D4 @ 0x18054E6D4 (sub_18054E6D4.c)
 */

__int64 __fastcall sub_18054E9D0(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // ebp
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0 )
  {
    v4 = 0;
    v5 = 0;
    if ( *(int *)a2 > 0 )
    {
      v6 = 0LL;
      do
      {
        if ( (unsigned int)sub_18054E6D4(a1, **(_QWORD **)(v6 + *(_QWORD *)(a2 + 8))) )
        {
          if ( v5 != v4 )
          {
            v7 = sub_1800A6310(a2, v4);
            sub_18009ED20(a2, v5, v7);
          }
          ++v5;
        }
        ++v4;
        v6 += 8LL;
      }
      while ( v4 < *(_DWORD *)a2 );
    }
    sub_18048AD58(a2);
  }
  result = sub_18054B344(a1, 0LL, 0x14u, 0LL, 0LL);
  if ( !*(_DWORD *)a2 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      return sub_18048ACE4(a2, 0LL, 0);
  }
  return result;
}
