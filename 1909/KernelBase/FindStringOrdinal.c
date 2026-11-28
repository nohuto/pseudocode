/*
 * XREFs of FindStringOrdinal @ 0x18003A300
 * Callers:
 *     MinSortFindString @ 0x1800D0B30 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  BOOL v10; // r9d
  int v11; // edi
  int v12; // r15d
  __int64 v13; // rsi
  int v14; // r8d
  __int64 v15; // rax
  signed __int64 j; // rbx
  int v17; // r9d
  __int64 v18; // r10
  LPCWSTR v19; // rdx
  int result; // eax
  __int64 v21; // r11
  int v22; // r15d
  int v23; // esi
  char *v24; // r12
  __int64 v25; // r11
  int v26; // esi
  signed __int64 v27; // rbx
  __int64 v28; // rsi
  char *v29; // r12
  __int64 v30; // r11
  int v31; // ebx
  LPCWSTR v32; // r13
  signed __int64 v33; // rbx
  __int64 v34; // rcx
  signed __int64 v35; // rbx
  int v36; // r13d
  __int64 v37; // r15
  LPCWSTR v38; // r12
  DWORD v39; // ecx
  __int64 v40; // rdx
  char *i; // rcx
  int v42; // r9d
  __int64 v43; // r10
  LPCWSTR v44; // r8
  char *v45; // rcx
  __int64 v46; // [rsp+20h] [rbp-38h]
  __int64 v47; // [rsp+20h] [rbp-38h]
  int bIgnoreCasea; // [rsp+88h] [rbp+30h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1
    || !lpStringSource
    || !lpStringValue
    || cchSource < -1
    || (v11 = cchValue, cchValue < -1) )
  {
LABEL_78:
    v39 = 87;
LABEL_79:
    SetLastError_0(v39);
    return -1;
  }
  if ( (dwFindStringOrdinalFlags & 0xF00000) == 0 )
    dwFindStringOrdinalFlags |= 0x400000u;
  if ( (dwFindStringOrdinalFlags & ((dwFindStringOrdinalFlags & 0xFFF00000) - 1) & 0xF00000) != 0
    || (dwFindStringOrdinalFlags & 0xFF0FFFFF) != 0 )
  {
LABEL_94:
    v39 = 1004;
    goto LABEL_79;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( cchValue == -1 )
    v11 = NlsStrLenW(lpStringValue);
  if ( !v11 )
  {
    switch ( dwFindStringOrdinalFlags )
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
    goto LABEL_78;
  }
  if ( cchSource < v11 )
    return -1;
  if ( dwFindStringOrdinalFlags != 0x400000 )
  {
    switch ( dwFindStringOrdinalFlags )
    {
      case 0x200000u:
        v21 = 0LL;
        v22 = cchSource - v11;
        v23 = 0;
        if ( v10 )
        {
          if ( v11 > 0 )
          {
            v24 = (char *)lpStringSource + 2LL * v22 - (_QWORD)lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v24)
                 + *(_WORD *)(qword_18026D2C0
                            + 2LL
                            * ((*(LPCWSTR)((_BYTE *)lpStringValue + (_QWORD)v24) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                 + 2LL
                                                                 * (((unsigned __int8)*(LPCWSTR)((char *)lpStringValue
                                                                                               + (_QWORD)v24) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*(unsigned __int16 *)((char *)lpStringValue + (_QWORD)v24) >> 8)))))) != *lpStringValue + *(_WORD *)(qword_18026D2C0 + 2LL * ((*lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2LL * (((unsigned __int8)*lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*lpStringValue >> 8)))))) )
                break;
              ++v23;
              ++v21;
              ++lpStringValue;
            }
            while ( v21 < v11 );
          }
        }
        else if ( v11 > 0 )
        {
          v45 = (char *)lpStringSource + 2LL * v22 - (_QWORD)lpStringValue;
          do
          {
            if ( *(_WORD *)&v45[(_QWORD)lpStringValue] != *lpStringValue )
              break;
            ++v23;
            ++v21;
            ++lpStringValue;
          }
          while ( v21 < v11 );
        }
        if ( v23 == v11 )
          return v22;
        return -1;
      case 0x100000u:
        v25 = 0LL;
        v26 = 0;
        if ( v10 )
        {
          if ( v11 > 0 )
          {
            v27 = (char *)lpStringSource - (char *)lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)lpStringValue + v27)
                 + *(_WORD *)(qword_18026D2C0
                            + 2LL
                            * ((*(LPCWSTR)((char *)lpStringValue + v27) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                 + 2LL
                                                                 * (((unsigned __int8)*(LPCWSTR)((char *)lpStringValue
                                                                                               + v27) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*(LPCWSTR)((char *)lpStringValue + v27) >> 8)))))) != *lpStringValue + *(_WORD *)(qword_18026D2C0 + 2LL * ((*lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2LL * (((unsigned __int8)*lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*lpStringValue >> 8)))))) )
                break;
              ++v26;
              ++v25;
              ++lpStringValue;
            }
            while ( v25 < v11 );
          }
        }
        else if ( v11 > 0 )
        {
          v33 = (char *)lpStringSource - (char *)lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)lpStringValue + v33) != *lpStringValue )
              break;
            ++v26;
            ++v25;
            ++lpStringValue;
          }
          while ( v25 < v11 );
        }
        if ( v26 != v11 )
          return -1;
        return 0;
      case 0x800000u:
        cchSource -= v11;
        if ( v10 )
        {
          v28 = cchSource;
          v46 = cchSource;
          if ( cchSource < 0 )
            return -1;
          v29 = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue;
          v30 = 0LL;
          while ( 1 )
          {
            v31 = 0;
            if ( v11 > 0 )
            {
              v32 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v32 + (_QWORD)v29)
                   + *(_WORD *)(qword_18026D2C0
                              + 2LL
                              * ((*(LPCWSTR)((_BYTE *)v32 + (_QWORD)v29) & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                   + 2LL
                                                                   * (((unsigned __int8)*(LPCWSTR)((char *)v32
                                                                                                 + (_QWORD)v29) >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*(unsigned __int16 *)((char *)v32 + (_QWORD)v29) >> 8)))))) != *v32 + *(_WORD *)(qword_18026D2C0 + 2LL * ((*v32 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2LL * (((unsigned __int8)*v32 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*v32 >> 8)))))) )
                  break;
                ++v31;
                ++v30;
                ++v32;
              }
              while ( v30 < v11 );
              v28 = v46;
              v30 = 0LL;
            }
            if ( v31 == v11 )
              break;
            --v28;
            --cchSource;
            v29 -= 2;
            v46 = v28;
            if ( v28 < 0 )
              return -1;
          }
        }
        else
        {
          v40 = cchSource;
          if ( cchSource < 0 )
            return -1;
          for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v42 = 0;
            v43 = 0LL;
            if ( v11 > 0 )
            {
              v44 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v44 + (_QWORD)i) != *v44 )
                  break;
                ++v42;
                ++v43;
                ++v44;
              }
              while ( v43 < v11 );
            }
            if ( v42 == v11 )
              break;
            --cchSource;
            if ( --v40 < 0 )
              return -1;
          }
        }
        return cchSource;
    }
    goto LABEL_94;
  }
  v12 = cchSource - v11;
  v13 = v12;
  if ( !v10 )
  {
    v14 = 0;
    if ( v12 >= 0 )
    {
      v15 = 0LL;
      for ( j = (char *)lpStringSource - (char *)lpStringValue; ; j += 2LL )
      {
        v17 = 0;
        v18 = 0LL;
        if ( v11 > 0 )
        {
          v19 = lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)v19 + j) != *v19 )
              break;
            ++v17;
            ++v18;
            ++v19;
          }
          while ( v18 < v11 );
        }
        if ( v17 == v11 )
          break;
        ++v14;
        if ( ++v15 > v12 )
          return -1;
      }
      return v14;
    }
    return -1;
  }
  result = 0;
  bIgnoreCasea = 0;
  if ( v12 < 0 )
    return -1;
  v34 = 0LL;
  v35 = (char *)lpStringSource - (char *)lpStringValue;
  v47 = 0LL;
  while ( 1 )
  {
    v36 = 0;
    v37 = 0LL;
    if ( v11 > 0 )
    {
      v38 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v38 + v35)
           + *(_WORD *)(qword_18026D2C0
                      + 2LL
                      * ((*(LPCWSTR)((char *)v38 + v35) & 0xF)
                       + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                           + 2LL
                                                           * (((unsigned __int8)*(LPCWSTR)((char *)v38 + v35) >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0
                                                                                                + 2
                                                                                                * ((unsigned __int64)*(LPCWSTR)((char *)v38 + v35) >> 8)))))) != *v38 + *(_WORD *)(qword_18026D2C0 + 2LL * ((*v38 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2LL * (((unsigned __int8)*v38 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18026D2C0 + 2 * ((unsigned __int64)*v38 >> 8)))))) )
          break;
        ++v36;
        ++v37;
        ++v38;
      }
      while ( v37 < v11 );
      result = bIgnoreCasea;
      v34 = v47;
    }
    if ( v36 == v11 )
      break;
    ++result;
    ++v34;
    v35 += 2LL;
    bIgnoreCasea = result;
    v47 = v34;
    if ( v34 > v13 )
      return -1;
  }
  return result;
}
