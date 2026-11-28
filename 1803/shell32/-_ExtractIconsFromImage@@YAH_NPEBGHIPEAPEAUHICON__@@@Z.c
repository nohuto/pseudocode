/*
 * XREFs of ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x1801F1AFC
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1801F0F08 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1801F18F0 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _ExtractIconsFromImage(char a1, unsigned __int16 *a2, unsigned int a3, unsigned int a4, HICON *a5)
{
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rbx

  v9 = 0;
  memset_0(a5, 0, 8LL * a4);
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= a4 )
      break;
    if ( v11 )
      v12 = (unsigned __int64)a3 >> 16;
    else
      LOWORD(v12) = a3;
    v10 = _ExtactIconFromImage(a1, a2, (unsigned __int16)v12, &a5[v11]);
    if ( v10 >= 0 )
      ++v9;
    ++v11;
  }
  while ( v10 >= 0 );
  if ( v10 < 0 )
  {
    v13 = v9;
    if ( v9 > 0 )
    {
      v14 = 0LL;
      do
      {
        DestroyIcon(a5[v14]);
        a5[v14++] = 0LL;
      }
      while ( v14 < v13 );
    }
    return 0;
  }
  return (unsigned int)v9;
}
