/*
 * XREFs of sub_1800867B4 @ 0x1800867B4
 * Callers:
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 */

__int64 __fastcall sub_1800867B4(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v5; // ebx
  const WCHAR *v6; // rcx
  unsigned __int64 v7; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = 0;
  if ( *(_DWORD *)(a1 + 1200) )
  {
    while ( v5 < 0x32 )
    {
      v6 = *(const WCHAR **)(a1 + 16LL * v5);
      if ( v6 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        if ( v2 >= v7 && (unsigned int)SHELL32_850(v6, a2) != 1 )
          return a1 + 16LL * v5;
      }
      if ( ++v5 >= *(_DWORD *)(a1 + 1200) )
        return 0LL;
    }
  }
  return 0LL;
}
