/*
 * XREFs of FindStringOrdinal @ 0x18000EF70
 * Callers:
 *     MinSortFindString @ 0x1800BAAA0 (MinSortFindString.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r10
  int v13; // ebp
  __int64 v14; // r9
  DWORD v15; // r11d
  __int64 v16; // r9
  int v17; // edi
  __int64 v18; // r11
  int v19; // edx
  __int64 v20; // r8
  signed __int64 m; // rsi
  int v22; // edi
  __int64 v23; // r14
  LPCWSTR v24; // rcx
  int v26; // r11d
  signed __int64 v27; // rsi
  int v28; // r11d
  char *v29; // r14
  __int64 v30; // r14
  char *i; // r11
  int v32; // esi
  __int64 v33; // r15
  LPCWSTR v34; // r12
  signed __int64 v35; // rsi
  __int64 v36; // r15
  signed __int64 k; // rsi
  int v38; // r14d
  __int64 v39; // r12
  LPCWSTR v40; // r13
  DWORD v41; // ecx
  __int64 v42; // rdx
  char *j; // rcx
  int v44; // r11d
  __int64 v45; // rsi
  LPCWSTR v46; // r8
  char *v47; // rcx

  SetLastError_0(0);
  if ( (unsigned int)bIgnoreCase > 1
    || (v12 = 0LL, !lpStringSource)
    || !lpStringValue
    || cchSource < -1
    || (v13 = cchValue, cchValue < -1) )
  {
LABEL_75:
    v41 = 87;
LABEL_76:
    SetLastError_0(v41);
    return -1;
  }
  v14 = 0x400000LL;
  v15 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v15 = dwFindStringOrdinalFlags;
  if ( (v15 & ((v15 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v15 & 0xFF0FFFFF) != 0 )
  {
LABEL_77:
    v41 = 1004;
    goto LABEL_76;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource, v10, v11, 0x400000LL);
  if ( cchValue == -1 )
  {
    v13 = NlsStrLenW(lpStringValue, v10, v11, v14);
    cchValue = v13;
  }
  if ( !v13 )
  {
    if ( v15 == 0x100000 )
      return 0;
    if ( v15 == 0x200000 )
      return cchSource;
    if ( v15 == (_DWORD)v14 )
      return 0;
    if ( v15 == 0x800000 )
      return cchSource;
    goto LABEL_75;
  }
  if ( cchSource < v13 )
    return -1;
  v16 = v13;
  if ( v15 != 0x400000 )
  {
    switch ( v15 )
    {
      case 0x100000u:
        v26 = v12;
        if ( bIgnoreCase )
        {
          if ( v13 > 0 )
          {
            v27 = (char *)lpStringSource - (char *)lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)lpStringValue + v27)
                 + *(_WORD *)(qword_18023F5C8
                            + 2LL
                            * ((*((_BYTE *)lpStringValue + v27) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                 + 2LL
                                                                 * ((*((unsigned __int8 *)lpStringValue + v27) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + v27))))))) != *lpStringValue + *(_WORD *)(qword_18023F5C8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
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
          v35 = (char *)lpStringSource - (char *)lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)lpStringValue + v35) != *lpStringValue )
              break;
            ++v26;
            ++v12;
            ++lpStringValue;
          }
          while ( v12 < v13 );
        }
        if ( v26 != v13 )
          return -1;
        return 0;
      case 0x200000u:
        cchSource -= v13;
        v28 = v12;
        if ( bIgnoreCase )
        {
          if ( v13 > 0 )
          {
            v29 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v29)
                 + *(_WORD *)(qword_18023F5C8
                            + 2LL
                            * ((*((_BYTE *)lpStringValue + (_QWORD)v29) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                 + 2LL
                                                                 * ((*((unsigned __int8 *)lpStringValue + (_QWORD)v29) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + (_QWORD)v29))))))) != *lpStringValue + *(_WORD *)(qword_18023F5C8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
                break;
              ++v28;
              ++v12;
              ++lpStringValue;
            }
            while ( v12 < v13 );
          }
        }
        else if ( v13 > 0 )
        {
          v47 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
          do
          {
            if ( *(_WORD *)&v47[(_QWORD)lpStringValue] != *lpStringValue )
              break;
            ++v28;
            ++v12;
            ++lpStringValue;
          }
          while ( v12 < v13 );
        }
        if ( v28 != v13 )
          return -1;
        return cchSource;
      case 0x800000u:
        cchSource -= v13;
        if ( bIgnoreCase )
        {
          v30 = cchSource;
          if ( cchSource < 0 )
            return -1;
          for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v32 = v12;
            v33 = v12;
            if ( v13 > 0 )
            {
              v34 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v34 + (_QWORD)i)
                   + *(_WORD *)(qword_18023F5C8
                              + 2LL
                              * ((*((_BYTE *)v34 + (_QWORD)i) & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                   + 2LL
                                                                   * ((*((unsigned __int8 *)v34 + (_QWORD)i) >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v34 + (_QWORD)i))))))) != *v34 + *(_WORD *)(qword_18023F5C8 + 2LL * ((*(_BYTE *)v34 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * ((*(unsigned __int8 *)v34 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*v34)))))) )
                  break;
                ++v32;
                ++v33;
                ++v34;
              }
              while ( v33 < v13 );
            }
            if ( v32 == v13 )
              break;
            --cchSource;
            if ( --v30 < 0 )
              return -1;
          }
        }
        else
        {
          v42 = cchSource;
          if ( cchSource < 0 )
            return -1;
          for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
          {
            v44 = v12;
            v45 = v12;
            if ( v13 > 0 )
            {
              v46 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v46 + (_QWORD)j) != *v46 )
                  break;
                ++v44;
                ++v45;
                ++v46;
              }
              while ( v45 < v13 );
            }
            if ( v44 == v13 )
              break;
            --cchSource;
            if ( --v42 < 0 )
              return -1;
          }
        }
        return cchSource;
    }
    goto LABEL_77;
  }
  v17 = cchSource - v13;
  v18 = v17;
  if ( bIgnoreCase )
  {
    cchSource = v12;
    if ( v18 < 0 )
      return -1;
    v36 = v12;
    for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
    {
      v38 = v12;
      v39 = v12;
      if ( v16 > 0 )
      {
        v40 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v40 + k)
             + *(_WORD *)(qword_18023F5C8
                        + 2LL
                        * ((*((_BYTE *)v40 + k) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                             + 2LL
                                                             * ((*((unsigned __int8 *)v40 + k) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8
                                                                                                  + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v40 + k))))))) != *v40 + *(_WORD *)(qword_18023F5C8 + 2LL * ((*(_BYTE *)v40 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * ((*(unsigned __int8 *)v40 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18023F5C8 + 2LL * (unsigned __int8)HIBYTE(*v40)))))) )
            break;
          ++v38;
          ++v39;
          ++v40;
        }
        while ( v39 < v16 );
        v13 = cchValue;
      }
      if ( v38 == v13 )
        break;
      ++cchSource;
      if ( ++v36 > v18 )
        return -1;
    }
    return cchSource;
  }
  v19 = v12;
  if ( v17 < 0 )
    return -1;
  v20 = v12;
  for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
  {
    v22 = v12;
    v23 = v12;
    if ( v13 > 0 )
    {
      v24 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v24 + m) != *v24 )
          break;
        ++v22;
        ++v23;
        ++v24;
      }
      while ( v23 < v13 );
    }
    if ( v22 == v13 )
      break;
    ++v19;
    if ( ++v20 > v18 )
      return -1;
  }
  return v19;
}
