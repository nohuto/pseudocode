/*
 * XREFs of UtcToTzTime @ 0x1801F147C
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1801F0A74 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ExtractTimeZoneId @ 0x1801F0020 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801F0410 (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x1801F0724 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F0760 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x1801F08E0 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x1801F1414 (StringCchLengthW.c)
 *     StringLengthWorkerW_0 @ 0x1801F1434 (StringLengthWorkerW_0.c)
 */

__int64 __fastcall UtcToTzTime(STRSAFE_LPCWSTR pszSrc, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  signed int TimeZonesRoot; // ebx
  size_t v7; // rdx
  size_t *v8; // r8
  __int64 v9; // rsi
  wchar_t *v10; // rdx
  size_t v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  wchar_t v14; // ax
  wchar_t *v15; // rax
  wchar_t *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  size_t pcchLength; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[128]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v33[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t psz[128]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    if ( StringCchLengthW(pszSrc, v7, v8) >= 0 )
    {
      if ( lpSystemTime )
      {
        if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
        {
          memset_0(psz, 0, sizeof(psz));
          TimeZonesRoot = ExtractTimeZoneId(pszSrc, psz, 128, &v27);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&pcchLength);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey((HKEY)pcchLength, (const WCHAR *)psz, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                memset_0(pszDest, 0, 0x114uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v27, v33, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  v9 = 2LL;
                  if ( (v27 & 2) != 0 )
                  {
                    TimeZonesRoot = StringLengthWorkerW_0(psz, 0x80uLL, &pcchLength);
                    if ( TimeZonesRoot >= 0 )
                    {
                      v10 = &psz[pcchLength];
                      v11 = 128 - pcchLength;
                      if ( pcchLength != 128 )
                      {
                        v12 = 2147483646LL;
                        v13 = (char *)((char *)L"_dstoff" - (char *)v10);
                        do
                        {
                          if ( !v12 )
                            break;
                          v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
                          if ( !v14 )
                            break;
                          *v10 = v14;
                          --v12;
                          ++v10;
                          --v11;
                        }
                        while ( v11 );
                      }
                      v15 = v10 - 1;
                      if ( v11 )
                        v15 = v10;
                      TimeZonesRoot = v11 == 0 ? 0x8007007A : 0;
                      *v15 = 0;
                    }
                  }
                  if ( TimeZonesRoot >= 0 )
                  {
                    TimeZonesRoot = StringCchCopyW(pszDest, 0x80uLL, psz);
                    if ( TimeZonesRoot >= 0 )
                    {
                      pcchLength = *(_QWORD *)&FileTime + -600000000LL * v33[0];
                      if ( FileTimeToSystemTime((const FILETIME *)&pcchLength, &SystemTime) )
                      {
                        v16 = pszDest;
                        do
                        {
                          v17 = *((_OWORD *)v16 + 1);
                          *v3 = *(_OWORD *)v16;
                          v18 = *((_OWORD *)v16 + 2);
                          v3[1] = v17;
                          v19 = *((_OWORD *)v16 + 3);
                          v3[2] = v18;
                          v20 = *((_OWORD *)v16 + 4);
                          v3[3] = v19;
                          v21 = *((_OWORD *)v16 + 5);
                          v3[4] = v20;
                          v22 = *((_OWORD *)v16 + 6);
                          v3[5] = v21;
                          v23 = *((_OWORD *)v16 + 7);
                          v16 += 64;
                          v3[6] = v22;
                          v3 += 8;
                          *(v3 - 1) = v23;
                          --v9;
                        }
                        while ( v9 );
                        v24 = *(_OWORD *)v16;
                        v25 = *((_DWORD *)v16 + 4);
                        *v3 = v24;
                        *((_DWORD *)v3 + 4) = v25;
                      }
                      else
                      {
                        return (unsigned int)-2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
