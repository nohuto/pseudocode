/*
 * XREFs of FindStringOrdinal @ 0x180033510
 * Callers:
 *     MinSortFindString @ 0x1800D20B0 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  BOOL v10; // r10d
  int v11; // r15d
  __int64 v12; // r11
  int v13; // r14d
  DWORD v14; // r9d
  __int64 v15; // rbp
  __int64 v16; // rdi
  int v17; // edx
  __int64 v18; // r8
  signed __int64 m; // rsi
  int v20; // r9d
  __int64 v21; // r10
  LPCWSTR v22; // rcx
  int v24; // edi
  signed __int64 v25; // rsi
  int v26; // r15d
  char *v27; // r12
  __int64 v28; // r12
  char *i; // r15
  int v30; // esi
  __int64 v31; // r13
  LPCWSTR v32; // r14
  signed __int64 v33; // rsi
  __int64 v34; // r13
  signed __int64 k; // rsi
  int v36; // r12d
  __int64 v37; // r14
  LPCWSTR v38; // rdi
  DWORD v39; // ecx
  __int64 v40; // rdx
  char *j; // rcx
  int v42; // r9d
  __int64 v43; // r10
  LPCWSTR v44; // r8
  char *v45; // rcx
  __int64 v46; // [rsp+28h] [rbp-30h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  v11 = -1;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_77;
  v12 = 0LL;
  if ( !lpStringSource )
    goto LABEL_77;
  if ( !lpStringValue )
    goto LABEL_77;
  if ( cchSource < -1 )
    goto LABEL_77;
  v13 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_77;
  v14 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v14 = dwFindStringOrdinalFlags;
  if ( (v14 & ((v14 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v14 & 0xFF0FFFFF) != 0 )
  {
LABEL_93:
    v39 = 1004;
    goto LABEL_78;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( cchValue == -1 )
  {
    v13 = NlsStrLenW(lpStringValue);
    cchValue = v13;
  }
  if ( !v13 )
  {
    switch ( v14 )
    {
      case 0x100000u:
        return 0;
      case 0x200000u:
        return cchSource;
      case 0x400000u:
        return 0;
      case 0x800000u:
        return cchSource;
    }
LABEL_77:
    v39 = 87;
LABEL_78:
    SetLastError_0(v39);
    return v11;
  }
  if ( cchSource < v13 )
    return v11;
  v15 = v13;
  if ( v14 == 0x100000 )
  {
    v24 = v12;
    if ( v10 )
    {
      if ( v13 > 0 )
      {
        v25 = (char *)lpStringSource - (char *)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + v25)
             + *(_WORD *)(qword_180268528
                        + 2LL
                        * ((*(LPCWSTR)((char *)lpStringValue + v25) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                             + 2LL
                                                             * (((unsigned __int8)*(LPCWSTR)((char *)lpStringValue + v25) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                                                                  + 2 * ((unsigned __int64)*(LPCWSTR)((char *)lpStringValue + v25) >> 8)))))) != *lpStringValue + *(_WORD *)(qword_180268528 + 2LL * ((*lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2LL * (((unsigned __int8)*lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2 * ((unsigned __int64)*lpStringValue >> 8)))))) )
            break;
          ++v24;
          ++v12;
          ++lpStringValue;
        }
        while ( v12 < v13 );
      }
    }
    else if ( v13 > 0 )
    {
      v33 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v33) != *lpStringValue )
          break;
        ++v24;
        ++v12;
        ++lpStringValue;
      }
      while ( v12 < v13 );
    }
    if ( v24 != v13 )
      return -1;
    return 0;
  }
  if ( v14 == 0x200000 )
  {
    cchSource -= v13;
    v26 = v12;
    if ( v10 )
    {
      if ( v13 > 0 )
      {
        v27 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v27)
             + *(_WORD *)(qword_180268528
                        + 2LL
                        * ((*(LPCWSTR)((_BYTE *)lpStringValue + (_QWORD)v27) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                             + 2LL
                                                             * (((unsigned __int8)*(LPCWSTR)((char *)lpStringValue
                                                                                           + (_QWORD)v27) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                                                                  + 2 * ((unsigned __int64)*(unsigned __int16 *)((char *)lpStringValue + (_QWORD)v27) >> 8)))))) != *lpStringValue + *(_WORD *)(qword_180268528 + 2LL * ((*lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2LL * (((unsigned __int8)*lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2 * ((unsigned __int64)*lpStringValue >> 8)))))) )
            break;
          ++v26;
          ++v12;
          ++lpStringValue;
        }
        while ( v12 < v13 );
      }
    }
    else if ( v13 > 0 )
    {
      v45 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
      do
      {
        if ( *(_WORD *)&v45[(_QWORD)lpStringValue] != *lpStringValue )
          break;
        ++v26;
        ++v12;
        ++lpStringValue;
      }
      while ( v12 < v13 );
    }
    if ( v26 != v13 )
      return -1;
    return cchSource;
  }
  if ( v14 != 0x400000 )
  {
    if ( v14 == 0x800000 )
    {
      cchSource -= v13;
      if ( v10 )
      {
        v28 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
        {
          v30 = v12;
          v31 = v12;
          if ( v15 > 0 )
          {
            v32 = lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)v32 + (_QWORD)i)
                 + *(_WORD *)(qword_180268528
                            + 2LL
                            * ((*(LPCWSTR)((_BYTE *)v32 + (_QWORD)i) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                                 + 2LL
                                                                 * (((unsigned __int8)*(LPCWSTR)((char *)v32 + (_QWORD)i) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2 * ((unsigned __int64)*(unsigned __int16 *)((char *)v32 + (_QWORD)i) >> 8)))))) != *v32 + *(_WORD *)(qword_180268528 + 2LL * ((*v32 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2LL * (((unsigned __int8)*v32 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2 * ((unsigned __int64)*v32 >> 8)))))) )
                break;
              ++v30;
              ++v31;
              ++v32;
            }
            while ( v31 < v15 );
            v13 = cchValue;
            v12 = 0LL;
          }
          if ( v30 == v13 )
            break;
          --cchSource;
          if ( --v28 < 0 )
            return -1;
        }
      }
      else
      {
        v40 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
        {
          v42 = v12;
          v43 = v12;
          if ( v13 > 0 )
          {
            v44 = lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)v44 + (_QWORD)j) != *v44 )
                break;
              ++v42;
              ++v43;
              ++v44;
            }
            while ( v43 < v13 );
          }
          if ( v42 == v13 )
            break;
          --cchSource;
          if ( --v40 < 0 )
            return -1;
        }
      }
      return cchSource;
    }
    goto LABEL_93;
  }
  v16 = cchSource - v13;
  v46 = v16;
  if ( v10 )
  {
    v11 = v12;
    if ( v16 < 0 )
      return -1;
    v34 = v12;
    for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
    {
      v36 = v12;
      if ( v15 > 0 )
      {
        v37 = v12;
        v38 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v38 + k)
             + *(_WORD *)(qword_180268528
                        + 2LL
                        * ((*(LPCWSTR)((char *)v38 + k) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                             + 2LL
                                                             * (((unsigned __int8)*(LPCWSTR)((char *)v38 + k) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180268528
                                                                                                  + 2 * ((unsigned __int64)*(LPCWSTR)((char *)v38 + k) >> 8)))))) != *v38 + *(_WORD *)(qword_180268528 + 2LL * ((*v38 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2LL * (((unsigned __int8)*v38 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_180268528 + 2 * ((unsigned __int64)*v38 >> 8)))))) )
            break;
          ++v36;
          ++v37;
          ++v38;
        }
        while ( v37 < v15 );
        v13 = cchValue;
        v12 = 0LL;
        v16 = v46;
      }
      if ( v36 == v13 )
        break;
      ++v11;
      if ( ++v34 > v16 )
        return -1;
    }
    return v11;
  }
  v17 = v12;
  if ( v16 < 0 )
    return -1;
  v18 = v12;
  for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
  {
    v20 = v12;
    v21 = v12;
    if ( v13 > 0 )
    {
      v22 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v22 + m) != *v22 )
          break;
        ++v20;
        ++v21;
        ++v22;
      }
      while ( v21 < v13 );
    }
    if ( v20 == v13 )
      break;
    ++v17;
    if ( ++v18 > v16 )
      return -1;
  }
  return v17;
}
