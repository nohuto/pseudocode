/*
 * XREFs of ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1801128EC
 * Callers:
 *     _lambda_c81ee4b9f84b0131670e811e4709a68d_::operator() @ 0x180111588 (_lambda_c81ee4b9f84b0131670e811e4709a68d_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdWin32Edge(LPCWCH lpString1)
{
  LPCWSTR *v1; // rbx
  const WCHAR *v3; // rsi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rax

  v1 = (LPCWSTR *)&off_180581B98;
  while ( 1 )
  {
    v3 = *v1;
    if ( !FindStringOrdinal(0x100000u, lpString1, -1, *v1, -1, 1) )
    {
      if ( CompareStringOrdinal(lpString1, -1, v3, -1, 1) == 2 )
        break;
      v4 = -1LL;
      do
        ++v4;
      while ( v3[v4] );
      v5 = -1LL;
      do
        ++v5;
      while ( lpString1[v5] );
      if ( v4 < v5 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v3[v6] );
        if ( lpString1[v6] == 46 )
          break;
      }
    }
    v1 += 3;
    if ( v1 == (LPCWSTR *)&`CAssocListBase::QueryInterface'::`2'::qit )
      return 0;
  }
  return 1;
}
