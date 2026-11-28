/*
 * XREFs of sub_18046C48C @ 0x18046C48C
 * Callers:
 *     sub_180305620 @ 0x180305620 (sub_180305620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C48C(__int64 a1)
{
  __int64 v1; // r9
  int v2; // edx
  __int64 result; // rax
  _DWORD *v4; // r10
  __int64 v5; // r11

  v1 = *(unsigned int *)(a1 + 8);
  v2 = 0;
  *(_QWORD *)(a1 + 20) = 0LL;
  result = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v1 )
  {
    v4 = *(_DWORD **)a1;
    v5 = (unsigned int)v1;
    do
    {
      switch ( *v4 )
      {
        case 3:
          ++*(_DWORD *)(a1 + 28);
          break;
        case 9:
          ++*(_DWORD *)(a1 + 20);
          break;
        case 0xA:
          ++*(_DWORD *)(a1 + 24);
          break;
        case 0xB:
          ++*(_DWORD *)(a1 + 32);
          break;
      }
      if ( (int)v4[1] <= 0 )
      {
        if ( (int)v4[1] < 0 )
        {
          ++*(_DWORD *)(a1 + 68);
          if ( *v4 == 10 )
            ++*(_DWORD *)(a1 + 52);
        }
      }
      else
      {
        ++*(_DWORD *)(a1 + 64);
        if ( *v4 == 9 )
          ++*(_DWORD *)(a1 + 48);
      }
      if ( (int)v4[2] <= 0 )
      {
        if ( (int)v4[2] < 0 )
        {
          ++*(_DWORD *)(a1 + 76);
          if ( *v4 == 10 )
            ++*(_DWORD *)(a1 + 60);
        }
      }
      else
      {
        ++*(_DWORD *)(a1 + 72);
        if ( *v4 == 9 )
          ++*(_DWORD *)(a1 + 56);
      }
      v4 += 3;
      --v5;
    }
    while ( v5 );
    result = *(unsigned int *)(a1 + 20);
  }
  if ( (_DWORD)result == (_DWORD)v1 )
  {
    *(_DWORD *)(a1 + 16) = 3;
  }
  else if ( *(_DWORD *)(a1 + 24) == (_DWORD)v1 )
  {
    *(_DWORD *)(a1 + 16) = 4;
  }
  else if ( *(_DWORD *)(a1 + 28) == (_DWORD)v1 )
  {
    *(_DWORD *)(a1 + 16) = 5;
  }
  else
  {
    LOBYTE(v2) = *(_DWORD *)(a1 + 32) != (_DWORD)v1;
    *(_DWORD *)(a1 + 16) = v2 + 6;
  }
  return result;
}
