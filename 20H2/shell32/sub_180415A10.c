/*
 * XREFs of sub_180415A10 @ 0x180415A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180415A10(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // rdi
  unsigned int v3; // ebx
  const WCHAR *v4; // r14
  unsigned __int64 v5; // rax
  LPCWSTR *v6; // r12
  int v7; // r15d
  LPCWSTR *v8; // r13
  int v9; // ebp
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  int v12; // edi
  int v13; // ebp

  v2 = (const WCHAR *)(a1 + 8);
  v3 = -1;
  v4 = (const WCHAR *)(a2 + 8);
  if ( *(_WORD *)(a1 + 8) == 58 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v2[v5] );
    if ( v5 > 2 )
      v2 = (const WCHAR *)(a1 + 12);
  }
  v6 = (LPCWSTR *)&off_1805AE6B0;
  v7 = -1;
  v8 = (LPCWSTR *)&off_1805AE6B0;
  v9 = 0;
  v10 = 1;
  do
  {
    if ( v9 >= 45 )
      break;
    if ( !lstrcmpiW(v2, *v8) )
      v7 = v9;
    ++v9;
    ++v8;
  }
  while ( v7 < 0 );
  if ( v7 >= 0 )
  {
    if ( *v4 == 58 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v4[v11] );
      if ( v11 > 2 )
        v4 += 2;
    }
    v12 = -1;
    v13 = 0;
    do
    {
      if ( v13 >= 45 )
        break;
      if ( !lstrcmpiW(v4, *v6) )
        v12 = v13;
      ++v13;
      ++v6;
    }
    while ( v12 < 0 );
    if ( v12 >= 0 && v7 > v12 )
      return 1;
    return v3;
  }
  return v10;
}
