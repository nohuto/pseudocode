/*
 * XREFs of CompareStringOrdinalCounted @ 0x1800227D0
 * Callers:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021610 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216A8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021780 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     StringCchLengthW @ 0x180022E34 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, const wchar_t *a3, int a4, int a5)
{
  size_t v5; // rdi
  const wchar_t *v6; // r11
  char *v8; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rsi
  signed __int64 v12; // rbx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r15
  unsigned __int16 v15; // cx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // ecx
  __int64 result; // rax
  unsigned __int64 v20; // rsi
  signed __int64 v21; // rbx
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // r10
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // r10
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // r10
  unsigned __int16 v29; // r9
  unsigned __int16 v30; // r10
  unsigned __int16 v31; // r9
  unsigned __int16 v32; // r10
  unsigned __int16 v33; // r9
  unsigned __int16 v34; // r10
  unsigned __int16 v35; // r9
  unsigned __int16 v36; // r10
  unsigned __int16 v37; // si
  unsigned __int16 v38; // cx
  unsigned int v39; // edx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (char *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_71;
    v9 = a4 + 1;
    if ( StringCchLengthW(a1, v9, pcchLength) >= 0 )
      v9 = pcchLength[0];
  }
  else
  {
    v9 = a2;
  }
  if ( (v5 & 0x80000000) == 0LL )
    goto LABEL_4;
  if ( (_DWORD)v5 != -1 )
  {
LABEL_71:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v5 = a2 + 1;
  if ( StringCchLengthW(v6, v5, pcchLength) >= 0 )
    v5 = pcchLength[0];
LABEL_4:
  v10 = v9;
  if ( v9 > v5 )
    v10 = v5;
  if ( a5 )
  {
    if ( v10 >= 8 )
    {
      while ( 1 )
      {
        if ( *(_WORD *)v8 != *v6 )
        {
          v37 = *(_WORD *)v8
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((*(_WORD *)v8 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)*(_WORD *)v8 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*(unsigned __int16 *)v8 >> 8))))));
          v38 = *v6
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((*v6 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)*v6 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*v6 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v23 = *((_WORD *)v8 + 1);
        v24 = v6[1];
        if ( v23 != v24 )
        {
          v37 = v23
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v23 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v23 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v23 >> 8))))));
          v38 = v24
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v24 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v24 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v24 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v25 = *((_WORD *)v8 + 2);
        v26 = v6[2];
        if ( v25 != v26 )
        {
          v37 = v25
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v25 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v25 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v25 >> 8))))));
          v38 = v26
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v26 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v26 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v26 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v27 = *((_WORD *)v8 + 3);
        v28 = v6[3];
        if ( v27 != v28 )
        {
          v37 = v27
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v27 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v27 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v27 >> 8))))));
          v38 = v28
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v28 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v28 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v28 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v29 = *((_WORD *)v8 + 4);
        v30 = v6[4];
        if ( v29 != v30 )
        {
          v37 = v29
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v29 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v29 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v29 >> 8))))));
          v38 = v30
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v30 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v30 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v30 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v31 = *((_WORD *)v8 + 5);
        v32 = v6[5];
        if ( v31 != v32 )
        {
          v37 = v31
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v31 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v31 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v31 >> 8))))));
          v38 = v32
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v32 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v32 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v32 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v33 = *((_WORD *)v8 + 6);
        v34 = v6[6];
        if ( v33 != v34 )
        {
          v37 = v33
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v33 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v33 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v33 >> 8))))));
          v38 = v34
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v34 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v34 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v34 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v35 = *((_WORD *)v8 + 7);
        v36 = v6[7];
        if ( v35 != v36 )
        {
          v37 = v35
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v35 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v35 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v35 >> 8))))));
          v38 = v36
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v36 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v36 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v36 >> 8))))));
          if ( v37 != v38 )
            break;
        }
        v10 -= 8LL;
        v8 += 16;
        v6 += 8;
        if ( v10 < 8 )
          goto LABEL_8;
      }
      v16 = v38;
      v17 = v37;
      goto LABEL_13;
    }
LABEL_8:
    v11 = 0LL;
    if ( v10 )
    {
      v12 = v8 - (char *)v6;
      while ( 1 )
      {
        v13 = *(const wchar_t *)((char *)v6 + v12);
        if ( v13 != *v6 )
        {
          v14 = v13
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((v13 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)v13 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)v13 >> 8))))));
          v15 = *v6
              + *(_WORD *)(qword_18026D2C0
                         + 2LL
                         * ((*v6 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                              + 2LL
                                                              * (((unsigned __int8)*v6 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*v6 >> 8))))));
          if ( v14 != v15 )
            break;
        }
        ++v11;
        ++v6;
        if ( v11 >= v10 )
          goto LABEL_17;
      }
      v16 = v15;
      v17 = v14;
LABEL_13:
      v18 = v17 - v16;
      result = 3LL;
      if ( v18 <= 0 )
        return 1LL;
      return result;
    }
  }
  else
  {
    if ( v10 >= 8 )
    {
      while ( 1 )
      {
        LOWORD(v17) = *(_WORD *)v8;
        LOWORD(v16) = *v6;
        if ( *(_WORD *)v8 != *v6 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 1);
        LOWORD(v16) = v6[1];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 2);
        LOWORD(v16) = v6[2];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 3);
        LOWORD(v16) = v6[3];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 4);
        LOWORD(v16) = v6[4];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 5);
        LOWORD(v16) = v6[5];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 6);
        LOWORD(v16) = v6[6];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        LOWORD(v17) = *((_WORD *)v8 + 7);
        LOWORD(v16) = v6[7];
        if ( (_WORD)v17 != (_WORD)v16 )
          break;
        v10 -= 8LL;
        v8 += 16;
        v6 += 8;
        if ( v10 < 8 )
          goto LABEL_29;
      }
      v16 = (unsigned __int16)v16;
      v17 = (unsigned __int16)v17;
      goto LABEL_13;
    }
LABEL_29:
    v20 = 0LL;
    if ( v10 )
    {
      v21 = v8 - (char *)v6;
      while ( 1 )
      {
        v22 = *(const wchar_t *)((char *)v6 + v21);
        if ( v22 != *v6 )
          break;
        ++v20;
        ++v6;
        if ( v20 >= v10 )
          goto LABEL_17;
      }
      v17 = v22;
      v16 = *v6;
      goto LABEL_13;
    }
  }
LABEL_17:
  if ( v9 == v5 )
    return 2LL;
  v39 = 1;
  if ( v9 > v5 )
    return 3;
  return v39;
}
