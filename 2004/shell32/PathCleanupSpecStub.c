/*
 * XREFs of PathCleanupSpecStub @ 0x180093EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpecStub(PCWSTR pszDir, PWSTR pszSpec)
{
  WCHAR v2; // ax
  PWSTR v5; // rbx
  PWSTR v6; // rdi
  int i; // ebp
  bool v8; // zf
  WCHAR v9; // ax
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPWSTR v14; // rax

  v2 = *pszSpec;
  v5 = pszSpec;
  v6 = pszSpec;
  for ( i = 0; *v5; v2 = *v5 )
  {
    v8 = (PathGetCharTypeW(v2) & 1) == 0;
    v9 = *v5;
    if ( v8 )
    {
      if ( v9 == 47 || v9 == 32 )
      {
        *v6 = 45;
        v6 = CharNextW(v6);
        v11 = 1;
      }
      else
      {
        v11 = 2;
      }
      v5 = CharNextW(v5);
      i |= v11;
    }
    else
    {
      *v6 = v9;
      if ( IsDBCSLeadByte(*(_BYTE *)v5) )
      {
        v14 = CharNextW(v5);
        v6[1] = v5[1];
        v5 = v14;
      }
      else
      {
        v5 = CharNextW(v5);
      }
      v6 = CharNextW(v6);
    }
  }
  *v6 = 0;
  if ( pszDir )
  {
    if ( !RtlAreLongPathsEnabled() )
    {
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( pszDir[v13] );
      do
        ++v12;
      while ( pszSpec[v12] );
      if ( (unsigned __int64)(v12 + v13) > 0x103 )
        return i | 0x80000008;
    }
  }
  return i;
}
