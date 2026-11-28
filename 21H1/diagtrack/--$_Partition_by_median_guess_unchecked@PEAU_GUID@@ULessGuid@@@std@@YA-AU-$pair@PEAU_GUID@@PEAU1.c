/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x180134C7C
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180134B74 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x180134ED0 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(char **a1, char *a2, char *a3)
{
  char *v6; // rbx
  char *v7; // rdi
  char *v8; // rsi
  char *v9; // rbp
  bool v10; // zf
  char *v11; // r14
  char **result; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  char *v15; // rbp
  char *v16; // rsi
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1

  v6 = &a2[16 * ((a3 - a2) >> 5)];
  std::_Guess_median_unchecked<_GUID *,LessGuid>(a2, v6, a3 - 16);
  v7 = v6 + 16;
  if ( a2 < v6 )
  {
    v15 = v6;
    do
    {
      v16 = v15 - 16;
      if ( memcmp_0(v15 - 16, v15, 0x10uLL) < 0 )
        break;
      if ( memcmp_0(v15, v15 - 16, 0x10uLL) < 0 )
        break;
      v6 = v15 - 16;
      v15 -= 16;
    }
    while ( a2 < v16 );
  }
  while ( v7 < a3 && memcmp_0(v7, v6, 0x10uLL) >= 0 && memcmp_0(v6, v7, 0x10uLL) >= 0 )
    v7 += 16;
  v8 = v7;
  v9 = v6;
  while ( 2 )
  {
    while ( v8 < a3 )
    {
      if ( memcmp_0(v6, v8, 0x10uLL) >= 0 )
      {
        if ( memcmp_0(v8, v6, 0x10uLL) < 0 )
          break;
        if ( v7 != v8 )
        {
          v17 = *(_OWORD *)v7;
          *(_OWORD *)v7 = *(_OWORD *)v8;
          *(_OWORD *)v8 = v17;
        }
        v7 += 16;
      }
LABEL_18:
      v8 += 16;
    }
    v10 = v9 == a2;
    if ( v9 <= a2 )
      goto LABEL_12;
    v11 = v9 - 16;
    while ( memcmp_0(v11, v6, 0x10uLL) < 0 )
    {
LABEL_10:
      v9 -= 16;
      v11 -= 16;
      if ( a2 >= v9 )
        goto LABEL_11;
    }
    if ( memcmp_0(v6, v11, 0x10uLL) >= 0 )
    {
      v6 -= 16;
      if ( v6 != v11 )
      {
        v18 = *(_OWORD *)v6;
        *(_OWORD *)v6 = *(_OWORD *)v11;
        *(_OWORD *)v11 = v18;
      }
      goto LABEL_10;
    }
LABEL_11:
    v10 = v9 == a2;
LABEL_12:
    if ( !v10 )
    {
      v9 -= 16;
      if ( v8 != a3 )
      {
        v21 = *(_OWORD *)v8;
        *(_OWORD *)v8 = *(_OWORD *)v9;
        *(_OWORD *)v9 = v21;
        goto LABEL_18;
      }
      v6 -= 16;
      if ( v9 != v6 )
      {
        v19 = *(_OWORD *)v9;
        *(_OWORD *)v9 = *(_OWORD *)v6;
        *(_OWORD *)v6 = v19;
      }
      v20 = *(_OWORD *)v6;
      v7 -= 16;
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)v7 = v20;
      continue;
    }
    break;
  }
  if ( v8 != a3 )
  {
    if ( v7 != v8 )
    {
      v13 = *(_OWORD *)v6;
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)v7 = v13;
    }
    v14 = *(_OWORD *)v6;
    v7 += 16;
    *(_OWORD *)v6 = *(_OWORD *)v8;
    v6 += 16;
    *(_OWORD *)v8 = v14;
    goto LABEL_18;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
