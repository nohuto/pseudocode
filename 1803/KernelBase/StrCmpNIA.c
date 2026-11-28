/*
 * XREFs of StrCmpNIA @ 0x18001DAE0
 * Callers:
 *     StrStrIA @ 0x18001DA50 (StrStrIA.c)
 *     StrRStrIA @ 0x1800A81A0 (StrRStrIA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800AA300 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 */

int __stdcall StrCmpNIA(PCSTR psz1, PCSTR psz2, int nChar)
{
  int v4; // r9d
  __int64 v5; // rcx
  __int64 i; // rax
  __int64 j; // rax

  if ( !nChar || psz1 && psz2 )
  {
    v4 = 0;
    v5 = nChar;
    if ( nChar > 0 )
    {
      for ( i = 0LL; i < nChar; ++i )
      {
        if ( !psz1[i] )
          break;
        ++v4;
      }
    }
    nChar = 0;
    if ( v5 > 0 )
    {
      for ( j = 0LL; j < v5; ++j )
      {
        if ( !psz2[j] )
          break;
        ++nChar;
      }
    }
  }
  else
  {
    v4 = nChar;
  }
  return CompareStringA(0x400u, 1u, psz1, v4, psz2, nChar) - 2;
}
