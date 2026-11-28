/*
 * XREFs of sub_180321080 @ 0x180321080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B9248 @ 0x1802B9248 (sub_1802B9248.c)
 */

__int64 __fastcall sub_180321080(__int64 a1, __int64 a2, int a3, BOOL *a4)
{
  unsigned int v4; // ebx
  int v5; // eax
  BOOL v8; // ecx

  *a4 = 1;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 == -1 )
  {
    if ( a3 )
    {
      v8 = sub_1802B9248() == 0;
      *a4 = v8;
      *(_DWORD *)(a1 + 12) = v8;
    }
    else
    {
      return (unsigned int)-2147483638;
    }
  }
  else
  {
    *a4 = v5;
  }
  return v4;
}
