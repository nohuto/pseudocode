/*
 * XREFs of EdppCheckExclusionsList @ 0x1C025D0F0
 * Callers:
 *     EdppBuildExclusionsList @ 0x1C025D010 (EdppBuildExclusionsList.c)
 * Callees:
 *     EdppIsEmptyMultiSzString @ 0x1C025D424 (EdppIsEmptyMultiSzString.c)
 */

__int64 __fastcall EdppCheckExclusionsList(__int64 a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v4; // r8
  unsigned __int16 *v5; // r9
  _DWORD *v6; // r11
  _WORD *v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // rdi
  int v11; // r8d
  int v12; // r10d
  _WORD *v13; // rcx
  __int64 v14; // rax

  if ( (unsigned __int8)EdppIsEmptyMultiSzString(a1, a2, a3, a1) == 1 )
  {
    *a2 = 0;
    *v4 = 0;
    return 0LL;
  }
  v8 = (_WORD *)*((_QWORD *)v5 + 1);
  v9 = *v5 >> 1;
  v10 = &v8[v9];
  if ( (unsigned int)v9 >= 3 && *v8 && !v8[(unsigned int)(v9 - 2)] && !v8[(unsigned int)(v9 - 1)] )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = v8 + 1;
      if ( v8[1] )
      {
        do
        {
          if ( v13 >= v10 )
            break;
          ++v13;
        }
        while ( *v13 );
        if ( *v13 )
          return 3221225701LL;
      }
      ++v11;
      v14 = (char *)v13 - (char *)v8;
      v8 = v13 + 1;
      v12 += v14 >> 1;
    }
    while ( v13[1] );
    if ( v13 + 2 != v10 )
      return 3221225485LL;
    *a2 = v11;
    *v6 = v12;
    return 0LL;
  }
  return 3221225485LL;
}
