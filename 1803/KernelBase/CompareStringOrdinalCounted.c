/*
 * XREFs of CompareStringOrdinalCounted @ 0x180042270
 * Callers:
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180041020 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     StringCchLengthW @ 0x180042914 (StringCchLengthW.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, const wchar_t *a3, int a4, int a5)
{
  size_t v5; // rdi
  const wchar_t *v6; // r11
  char *v8; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r15
  signed __int64 v12; // rbx
  __int16 v13; // r9
  unsigned __int16 v14; // r14
  unsigned __int16 v15; // cx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // ecx
  __int64 result; // rax
  unsigned __int64 v20; // r15
  signed __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int16 v23; // r9
  unsigned __int16 v24; // r10
  __int16 v25; // r9
  unsigned __int16 v26; // r10
  __int16 v27; // r9
  unsigned __int16 v28; // r10
  __int16 v29; // r9
  unsigned __int16 v30; // r10
  __int16 v31; // r9
  unsigned __int16 v32; // r10
  __int16 v33; // r9
  unsigned __int16 v34; // r10
  __int16 v35; // r9
  unsigned __int16 v36; // r10
  unsigned int v37; // edx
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
    for ( ; v10 >= 8; v6 += 8 )
    {
      if ( *(_WORD *)v8 != *v6 )
      {
        v14 = *(_WORD *)v8
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((*(_WORD *)v8 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)*(_WORD *)v8 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)HIBYTE(*(_WORD *)v8))))));
        v15 = *v6
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((*v6 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)*v6 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)HIBYTE(*v6))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v23 = *((_WORD *)v8 + 1);
      v24 = v6[1];
      if ( v23 != v24 )
      {
        v14 = v23
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v23 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v23))))));
        v15 = v24
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v24 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v24 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v24))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v25 = *((_WORD *)v8 + 2);
      v26 = v6[2];
      if ( v25 != v26 )
      {
        v14 = v25
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v25 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v25 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v25))))));
        v15 = v26
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v26 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v26 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v26))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v27 = *((_WORD *)v8 + 3);
      v28 = v6[3];
      if ( v27 != v28 )
      {
        v14 = v27
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v27 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v27))))));
        v15 = v28
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v28 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v28 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v28))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v29 = *((_WORD *)v8 + 4);
      v30 = v6[4];
      if ( v29 != v30 )
      {
        v14 = v29
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v29 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v29 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v29))))));
        v15 = v30
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v30 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v30 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v30))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v31 = *((_WORD *)v8 + 5);
      v32 = v6[5];
      if ( v31 != v32 )
      {
        v14 = v31
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v31 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v31 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v31))))));
        v15 = v32
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v32 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v32 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v32))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v33 = *((_WORD *)v8 + 6);
      v34 = v6[6];
      if ( v33 != v34 )
      {
        v14 = v33
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v33 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v33 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v33))))));
        v15 = v34
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v34 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v34 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v34))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v35 = *((_WORD *)v8 + 7);
      v36 = v6[7];
      if ( v35 != v36 )
      {
        v14 = v35
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v35 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v35 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v35))))));
        v15 = v36
            + *(_WORD *)(qword_18023F5C8
                       + 2LL
                       * ((v36 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                            + 2LL
                                                            * (((unsigned __int8)v36 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                 + 2LL * HIBYTE(v36))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v10 -= 8LL;
      v8 += 16;
    }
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
              + *(_WORD *)(qword_18023F5C8
                         + 2LL
                         * ((v13 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                              + 2LL
                                                              * (((unsigned __int8)v13 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * HIBYTE(v13))))));
          v15 = *v6
              + *(_WORD *)(qword_18023F5C8
                         + 2LL
                         * ((*v6 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                              + 2LL
                                                              * (((unsigned __int8)*v6 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*v6))))));
          if ( v14 != v15 )
            break;
        }
        ++v11;
        ++v6;
        if ( v11 >= v10 )
          goto LABEL_17;
      }
LABEL_12:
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
  v37 = 1;
  if ( v9 > v5 )
    return 3;
  return v37;
}
