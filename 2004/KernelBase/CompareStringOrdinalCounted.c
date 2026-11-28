/*
 * XREFs of CompareStringOrdinalCounted @ 0x18003EEB0
 * Callers:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003DEE8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003DFB8 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003E060 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x18003E3A0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetUpperCase @ 0x18001AEC4 (GetUpperCase.c)
 *     StringCchLengthW @ 0x18003D798 (StringCchLengthW.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, unsigned __int16 *a3, int a4, int a5)
{
  size_t v5; // rdi
  unsigned __int16 *v6; // r11
  unsigned __int16 *v8; // rbx
  size_t v9; // r14
  unsigned __int64 v10; // r15
  size_t v11; // rbp
  unsigned __int64 v12; // r10
  signed __int64 v13; // rbx
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // di
  int UpperCase; // esi
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  __int64 result; // rax
  signed __int64 v21; // rbx
  int v22; // edx
  unsigned __int16 v23; // di
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // di
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // di
  unsigned __int16 v28; // cx
  unsigned __int16 v29; // di
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // di
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // di
  unsigned __int16 v34; // cx
  unsigned __int16 v35; // di
  unsigned __int16 v36; // cx
  unsigned __int16 v37; // di
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int16 *v40; // rax
  unsigned int v41; // edx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (unsigned __int16 *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_81;
    v9 = a4 + 1;
    if ( StringCchLengthW(a1, v9, pcchLength) >= 0 )
      v9 = pcchLength[0];
  }
  else
  {
    v9 = a2;
  }
  v10 = 0LL;
  if ( (v5 & 0x80000000) == 0LL )
  {
    v11 = v5;
    goto LABEL_5;
  }
  if ( (_DWORD)v5 != -1 )
  {
LABEL_81:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v38 = a2 + 1;
  if ( !v6 || (unsigned __int64)v38 > 0x7FFFFFFF )
    goto LABEL_63;
  v39 = v38;
  v40 = v6;
  if ( a2 != -1 )
  {
    do
    {
      if ( !*v40 )
        break;
      ++v40;
      --v39;
    }
    while ( v39 );
  }
  v11 = v39 ? a2 + 1 - v39 : 0LL;
  if ( !v39 )
LABEL_63:
    v11 = a2 + 1;
LABEL_5:
  v12 = v9;
  if ( v9 > v11 )
    v12 = v11;
  if ( a5 )
  {
    for ( ; v12 >= 8; v6 += 8 )
    {
      v23 = *v6;
      if ( *v8 != *v6 )
      {
        UpperCase = GetUpperCase(*v8);
        LOWORD(v17) = GetUpperCase(v23);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v24 = v8[1];
      v25 = v6[1];
      if ( v24 != v25 )
      {
        UpperCase = GetUpperCase(v24);
        LOWORD(v17) = GetUpperCase(v25);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v26 = v8[2];
      v27 = v6[2];
      if ( v26 != v27 )
      {
        UpperCase = GetUpperCase(v26);
        LOWORD(v17) = GetUpperCase(v27);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v28 = v8[3];
      v29 = v6[3];
      if ( v28 != v29 )
      {
        UpperCase = GetUpperCase(v28);
        LOWORD(v17) = GetUpperCase(v29);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v30 = v8[4];
      v31 = v6[4];
      if ( v30 != v31 )
      {
        UpperCase = GetUpperCase(v30);
        LOWORD(v17) = GetUpperCase(v31);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v32 = v8[5];
      v33 = v6[5];
      if ( v32 != v33 )
      {
        UpperCase = GetUpperCase(v32);
        LOWORD(v17) = GetUpperCase(v33);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v34 = v8[6];
      v35 = v6[6];
      if ( v34 != v35 )
      {
        UpperCase = GetUpperCase(v34);
        LOWORD(v17) = GetUpperCase(v35);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v36 = v8[7];
      v37 = v6[7];
      if ( v36 != v37 )
      {
        UpperCase = GetUpperCase(v36);
        LOWORD(v17) = GetUpperCase(v37);
        if ( (_WORD)UpperCase != (_WORD)v17 )
          goto LABEL_13;
      }
      v12 -= 8LL;
      v8 += 8;
    }
    if ( v12 )
    {
      v13 = (char *)v8 - (char *)v6;
      while ( 1 )
      {
        v14 = *(unsigned __int16 *)((char *)v6 + v13);
        v15 = *v6;
        if ( v14 != *v6 )
        {
          UpperCase = GetUpperCase(v14);
          LOWORD(v17) = GetUpperCase(v15);
          if ( (_WORD)UpperCase != (_WORD)v17 )
            break;
        }
        ++v10;
        ++v6;
        if ( v10 >= v12 )
          goto LABEL_18;
      }
LABEL_13:
      v17 = (unsigned __int16)v17;
      v18 = UpperCase;
LABEL_14:
      v19 = v18 - v17;
      result = 3LL;
      if ( v19 <= 0 )
        return 1LL;
      return result;
    }
    goto LABEL_18;
  }
  for ( ; v12 >= 8; v6 += 8 )
  {
    v18 = *v8;
    v17 = *v6;
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[1];
    v17 = v6[1];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[2];
    v17 = v6[2];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[3];
    v17 = v6[3];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[4];
    v17 = v6[4];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[5];
    v17 = v6[5];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[6];
    v17 = v6[6];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v18 = v8[7];
    v17 = v6[7];
    if ( (_WORD)v18 != (_WORD)v17 )
      goto LABEL_14;
    v12 -= 8LL;
    v8 += 8;
  }
  if ( !v12 )
  {
LABEL_18:
    if ( v9 == v11 )
      return 2LL;
    v41 = 1;
    if ( v9 > v11 )
      return 3;
    return v41;
  }
  v21 = (char *)v8 - (char *)v6;
  while ( 1 )
  {
    v22 = *v6;
    if ( *(unsigned __int16 *)((char *)v6 + v21) != (_WORD)v22 )
      break;
    ++v10;
    ++v6;
    if ( v10 >= v12 )
      goto LABEL_18;
  }
  result = 3LL;
  if ( *(unsigned __int16 *)((char *)v6 + v21) - v22 <= 0 )
    return 1LL;
  return result;
}
