/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x180021B20
 * Callers:
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180021090 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ??$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021610 (--$IsStringProhibitedStartsWith@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021780 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     CompareStringOrdinal @ 0x180021AB0 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r10
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // r10
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // r10
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // di
  unsigned __int16 v20; // dx
  int v21; // eax
  int v22; // ecx
  int v23; // ecx
  __int64 result; // rax
  unsigned __int16 v25; // dx

  if ( a3 )
  {
    while ( 1 )
    {
      v4 = *a1;
      if ( *a1 != *a2 )
      {
        v19 = v4
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v4 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v4 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v4 >> 8))))));
        v20 = *a2
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((*a2 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)*a2 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)*a2 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v4 )
        return 2LL;
      v5 = a1[1];
      v6 = a2[1];
      if ( v5 != v6 )
      {
        v19 = v5
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v5 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v5 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v5 >> 8))))));
        v20 = v6
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v6 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v6 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v6 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v5 )
        return 2LL;
      v7 = a1[2];
      v8 = a2[2];
      if ( v7 != v8 )
      {
        v19 = v7
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v7 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v7 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v7 >> 8))))));
        v20 = v8
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v8 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v8 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v8 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v7 )
        return 2LL;
      v9 = a1[3];
      v10 = a2[3];
      if ( v9 != v10 )
      {
        v19 = v9
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v9 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v9 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v9 >> 8))))));
        v20 = v10
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v10 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v10 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v10 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v9 )
        return 2LL;
      v11 = a1[4];
      v12 = a2[4];
      if ( v11 != v12 )
      {
        v19 = v11
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v11 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v11 >> 8))))));
        v20 = v12
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v12 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v12 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v11 )
        return 2LL;
      v13 = a1[5];
      v14 = a2[5];
      if ( v13 != v14 )
      {
        v19 = v13
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v13 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v13 >> 8))))));
        v20 = v14
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v14 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v14 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v14 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v13 )
        return 2LL;
      v15 = a1[6];
      v16 = a2[6];
      if ( v15 != v16 )
      {
        v19 = v15
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v15 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v15 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v15 >> 8))))));
        v20 = v16
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v16 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v16 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v16 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v15 )
        return 2LL;
      v17 = a1[7];
      v18 = a2[7];
      if ( v17 != v18 )
      {
        v19 = v17
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v17 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v17 >> 8))))));
        v20 = v18
            + *(_WORD *)(qword_18026D2C0
                       + 2LL
                       * ((v18 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                            + 2LL
                                                            * (((unsigned __int8)v18 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                 + 2
                                                                                                 * ((unsigned __int64)v18 >> 8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v17 )
        return 2LL;
      a1 += 8;
      a2 += 8;
    }
    v21 = v20;
    v22 = v19;
    goto LABEL_21;
  }
  v25 = *a1;
  LOWORD(v21) = *a2;
  if ( *a1 != *a2 )
  {
LABEL_54:
    v22 = v25;
    v21 = (unsigned __int16)v21;
LABEL_21:
    v23 = v22 - v21;
    result = 3LL;
    if ( v23 <= 0 )
      return 1LL;
    return result;
  }
  while ( v25 )
  {
    v25 = a1[1];
    LOWORD(v21) = a2[1];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[2];
    LOWORD(v21) = a2[2];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[3];
    LOWORD(v21) = a2[3];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[4];
    LOWORD(v21) = a2[4];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[5];
    LOWORD(v21) = a2[5];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[6];
    LOWORD(v21) = a2[6];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[7];
    LOWORD(v21) = a2[7];
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
    if ( !v25 )
      break;
    v25 = a1[8];
    a1 += 8;
    LOWORD(v21) = a2[8];
    a2 += 8;
    if ( v25 != (_WORD)v21 )
      goto LABEL_54;
  }
  return 2LL;
}
