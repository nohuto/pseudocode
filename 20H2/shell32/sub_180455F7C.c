/*
 * XREFs of sub_180455F7C @ 0x180455F7C
 * Callers:
 *     sub_180455444 @ 0x180455444 (sub_180455444.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180455F7C(_WORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int16 v5; // dx

  result = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( (unsigned int)result >= 0x103 )
        break;
      v5 = *a1 == 92 ? 35 : *a1;
      ++a1;
      *(_WORD *)(a2 + 2LL * (unsigned int)result) = v5;
      result = (unsigned int)(result + 1);
    }
    while ( (unsigned int)result < (unsigned int)v4 );
  }
  *(_WORD *)(a2 + 2LL * (unsigned int)result) = 0;
  return result;
}
