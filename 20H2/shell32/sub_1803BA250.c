/*
 * XREFs of sub_1803BA250 @ 0x1803BA250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BAC34 @ 0x1803BAC34 (sub_1803BAC34.c)
 */

__int64 __fastcall sub_1803BA250(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v9; // eax
  unsigned int v10; // edi

  v4 = 0;
  if ( a3 && a4 )
  {
    if ( (*(_BYTE *)(a1 + 136) & 3) != 0 )
    {
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v10 >= a2 )
          break;
        v9 = sub_1803BAC34(a1, a3 + 16LL * v10, a4 + 24LL * v10);
        ++v10;
      }
      while ( v9 >= 0 );
      if ( v9 != 1 )
        return (unsigned int)v9;
    }
    else
    {
      return (unsigned int)-2147287035;
    }
  }
  else
  {
    return (unsigned int)-2147287031;
  }
  return v4;
}
