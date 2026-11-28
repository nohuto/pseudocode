/*
 * XREFs of Ipv6pValidateHopByHopOptionsForSend @ 0x1C01AAAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pValidateHopByHopOptionsForSend(__int64 a1, unsigned int a2, _WORD *a3, _WORD *a4, _BYTE *a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  _BYTE *v9; // r10
  __int64 v10; // rdx
  unsigned int v11; // ecx

  *a5 = 0;
  *a3 = 0;
  if ( !a2 )
  {
    *a4 = 0;
    return 0LL;
  }
  v7 = a2 - 2;
  if ( a2 - 2 <= 0x7FE )
  {
    v8 = (unsigned __int16)(8 * (*(unsigned __int8 *)(a1 + 1) + 1));
    *a4 = v8;
    if ( a2 >= v8 )
    {
      v9 = (_BYTE *)(a1 + 2);
      while ( v7 )
      {
        if ( *v9 )
        {
          if ( v7 < 2 )
            return 3221225485LL;
          v10 = (unsigned __int8)v9[1];
          v11 = v7 - 2;
          if ( v11 < (unsigned int)v10 || *v9 == 0xC2 )
            return 3221225485LL;
          v9 += v10 + 2;
          v7 = v11 - v10;
        }
        else
        {
          ++v9;
          --v7;
        }
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
