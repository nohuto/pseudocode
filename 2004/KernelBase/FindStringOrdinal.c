/*
 * XREFs of FindStringOrdinal @ 0x18001AB30
 * Callers:
 *     MinSortFindString @ 0x1800D7C50 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetUpperCase @ 0x18001AEC4 (GetUpperCase.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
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
  __int64 v12; // r11
  __int64 v13; // rsi
  int v14; // r8d
  __int64 v15; // rax
  signed __int64 k; // rbx
  int v17; // r9d
  __int64 v18; // r10
  LPCWSTR v19; // rdx
  int result; // eax
  __int64 v21; // r11
  int v22; // esi
  int v23; // r15d
  char *v24; // rbx
  __int16 UpperCase; // ax
  __int64 v26; // r11
  __int16 v27; // r10
  __int64 v28; // r11
  int v29; // esi
  signed __int64 v30; // r14
  __int16 v31; // ax
  __int64 v32; // r11
  __int16 v33; // r10
  __int64 v34; // r15
  char *i; // r12
  int v36; // ebx
  LPCWSTR v37; // r13
  __int16 v38; // ax
  __int64 v39; // r11
  __int16 v40; // r10
  signed __int64 v41; // rbx
  __int64 v42; // rcx
  signed __int64 v43; // rbx
  int v44; // r13d
  __int64 v45; // r12
  LPCWSTR v46; // r15
  __int16 v47; // ax
  __int16 v48; // r10
  DWORD v49; // ecx
  __int64 v50; // rdx
  char *j; // rcx
  int v52; // r9d
  __int64 v53; // r10
  LPCWSTR v54; // r8
  char *v55; // rcx
  __int64 v56; // [rsp+20h] [rbp-38h]
  int bIgnoreCasea; // [rsp+88h] [rbp+30h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_77;
  if ( !lpStringSource )
    goto LABEL_77;
  if ( !lpStringValue )
    goto LABEL_77;
  if ( cchSource < -1 )
    goto LABEL_77;
  v11 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_77;
  if ( (dwFindStringOrdinalFlags & 0xF00000) == 0 )
    dwFindStringOrdinalFlags |= 0x400000u;
  if ( (dwFindStringOrdinalFlags & ((dwFindStringOrdinalFlags & 0xFFF00000) - 1) & 0xF00000) != 0
    || (dwFindStringOrdinalFlags & 0xFF0FFFFF) != 0 )
  {
LABEL_93:
    v49 = 1004;
    goto LABEL_78;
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
LABEL_77:
    v49 = 87;
LABEL_78:
    SetLastError_0(v49);
    return -1;
  }
  if ( cchSource < v11 )
    return -1;
  if ( dwFindStringOrdinalFlags != 0x400000 )
  {
    if ( dwFindStringOrdinalFlags != 0x100000 )
    {
      if ( dwFindStringOrdinalFlags == 0x200000 )
      {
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
              GetUpperCase(*lpStringValue);
              UpperCase = GetUpperCase(*(unsigned __int16 *)((char *)lpStringValue + (_QWORD)v24));
              if ( UpperCase != v27 )
                break;
              ++v23;
              ++lpStringValue;
            }
            while ( v26 + 1 < v11 );
          }
        }
        else if ( v11 > 0 )
        {
          v55 = (char *)lpStringSource + 2LL * v22 - (_QWORD)lpStringValue;
          do
          {
            if ( *(_WORD *)&v55[(_QWORD)lpStringValue] != *lpStringValue )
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
      }
      if ( dwFindStringOrdinalFlags == 0x800000 )
      {
        cchSource -= v11;
        if ( v10 )
        {
          v34 = cchSource;
          if ( cchSource < 0 )
            return -1;
          for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v36 = 0;
            if ( v11 > 0 )
            {
              v37 = lpStringValue;
              do
              {
                GetUpperCase(*v37);
                v38 = GetUpperCase(*(unsigned __int16 *)((char *)v37 + (_QWORD)i));
                if ( v38 != v40 )
                  break;
                ++v36;
                ++v37;
              }
              while ( v39 + 1 < v11 );
            }
            if ( v36 == v11 )
              break;
            --cchSource;
            if ( --v34 < 0 )
              return -1;
          }
        }
        else
        {
          v50 = cchSource;
          if ( cchSource < 0 )
            return -1;
          for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
          {
            v52 = 0;
            v53 = 0LL;
            if ( v11 > 0 )
            {
              v54 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v54 + (_QWORD)j) != *v54 )
                  break;
                ++v52;
                ++v53;
                ++v54;
              }
              while ( v53 < v11 );
            }
            if ( v52 == v11 )
              break;
            --cchSource;
            if ( --v50 < 0 )
              return -1;
          }
        }
        return cchSource;
      }
      goto LABEL_93;
    }
    v28 = 0LL;
    v29 = 0;
    if ( v10 )
    {
      if ( v11 > 0 )
      {
        v30 = (char *)lpStringValue - (char *)lpStringSource;
        do
        {
          GetUpperCase(*(LPCWSTR)((char *)lpStringSource + v30));
          v31 = GetUpperCase(*lpStringSource);
          if ( v31 != v33 )
            break;
          ++v29;
          ++lpStringSource;
        }
        while ( v32 + 1 < v11 );
      }
    }
    else if ( v11 > 0 )
    {
      v41 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v41) != *lpStringValue )
          break;
        ++v29;
        ++v28;
        ++lpStringValue;
      }
      while ( v28 < v11 );
    }
    if ( v29 != v11 )
      return -1;
    return 0;
  }
  v12 = 0LL;
  v13 = cchSource - v11;
  if ( !v10 )
  {
    v14 = 0;
    if ( v13 >= 0 )
    {
      v15 = 0LL;
      for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
      {
        v17 = 0;
        v18 = 0LL;
        if ( v11 > 0 )
        {
          v19 = lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)v19 + k) != *v19 )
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
        if ( ++v15 > v13 )
          return -1;
      }
      return v14;
    }
    return -1;
  }
  result = 0;
  bIgnoreCasea = 0;
  if ( v13 < 0 )
    return -1;
  v42 = 0LL;
  v43 = (char *)lpStringSource - (char *)lpStringValue;
  v56 = 0LL;
  while ( 1 )
  {
    v44 = v12;
    v45 = v12;
    if ( v11 > 0 )
    {
      v46 = lpStringValue;
      do
      {
        GetUpperCase(*v46);
        v47 = GetUpperCase(*(LPCWSTR)((char *)v46 + v43));
        if ( v47 != v48 )
          break;
        ++v44;
        ++v45;
        ++v46;
      }
      while ( v45 < v11 );
      result = bIgnoreCasea;
      v42 = v56;
    }
    if ( v44 == v11 )
      break;
    ++result;
    ++v42;
    v43 += 2LL;
    bIgnoreCasea = result;
    v56 = v42;
    if ( v42 > v13 )
      return -1;
  }
  return result;
}
