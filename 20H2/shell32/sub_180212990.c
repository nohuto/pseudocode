/*
 * XREFs of sub_180212990 @ 0x180212990
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_180212990(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  const WCHAR *v8; // rcx
  HRESULT v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  v8 = *(const WCHAR **)(a1 + 24);
  v9 = 0;
  v10 = 0LL;
  do
  {
    if ( !*v8 || (unsigned int)v10 >= a2 )
      break;
    v9 = SHCreateItemFromParsingName(v8, 0LL, &stru_1805F46A0, (void **)&a3[v10]);
    if ( v9 >= 0 )
      v10 = (unsigned int)(v10 + 1);
    v11 = *(_QWORD *)(a1 + 24);
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    v8 = (const WCHAR *)(v11 + 2 * v12 + 2);
    *(_QWORD *)(a1 + 24) = v8;
  }
  while ( v9 >= 0 );
  if ( v9 < 0 )
  {
    if ( (_DWORD)v10 )
    {
      do
      {
        sub_180071A98(a3++);
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    if ( a4 )
      *a4 = v10;
    return v10 != a2;
  }
  return (unsigned int)v9;
}
