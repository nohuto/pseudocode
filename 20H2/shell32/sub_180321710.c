/*
 * XREFs of sub_180321710 @ 0x180321710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1803221D8 @ 0x1803221D8 (sub_1803221D8.c)
 */

__int64 __fastcall sub_180321710(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned __int16 *v9; // rax

  v4 = 0;
  *a3 = 0LL;
  result = sub_1803221D8();
  if ( (int)result >= 0 )
  {
    v9 = (unsigned __int16 *)sub_1800A7B40(*(int **)(a1 + 24), *(int *)(a1 + 32));
    if ( v9 )
    {
      result = sub_1800A91C4(v9, a3);
      ++*(_DWORD *)(a1 + 32);
    }
    else
    {
      result = 1LL;
    }
  }
  if ( a4 )
  {
    LOBYTE(v4) = (_DWORD)result == 0;
    *a4 = v4;
  }
  return result;
}
