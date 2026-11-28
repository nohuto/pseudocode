/*
 * XREFs of sub_180307810 @ 0x180307810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030E84C @ 0x18030E84C (sub_18030E84C.c)
 *     sub_1803125B0 @ 0x1803125B0 (sub_1803125B0.c)
 */

__int64 __fastcall sub_180307810(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_DWORD *)(a3 + 12) == 1 )
  {
    if ( *(_DWORD *)(a3 + 16) == 1 )
    {
      v4 = a1 - 80;
      result = sub_18030E84C(a1 - 80);
      if ( !*(_DWORD *)(a3 + 20) && *(_WORD *)(a3 + 32) == 27 )
      {
        result = sub_1803125B0(v4);
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else if ( !*(_DWORD *)(a3 + 16) && *(_DWORD *)(a3 + 20) == 5 )
    {
      return sub_18030E84C(a1 - 80);
    }
  }
  return result;
}
