/*
 * XREFs of UtcToTzTime @ 0x18021F2FC
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x18021E8FC (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ExtractTimeZoneId @ 0x18021DEA0 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x18021E290 (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x18021E5AC (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x18021E5E8 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x18021E768 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x18021F294 (StringCchLengthW.c)
 *     StringLengthWorkerW_0 @ 0x18021F2B4 (StringLengthWorkerW_0.c)
 */

__int64 __fastcall UtcToTzTime(STRSAFE_LPCWSTR pszSrc, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  int TimeZonesRoot; // ebx
  size_t v7; // rdx
  size_t *v8; // r8
  wchar_t *v9; // rdx
  size_t v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  wchar_t v13; // r9
  wchar_t *v14; // rax
  wchar_t *v15; // rax
  __int64 v16; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  size_t pcchLength; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[128]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  int v34[4]; // [rsp+160h] [rbp+60h] BYREF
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
          TimeZonesRoot = ExtractTimeZoneId(pszSrc, psz, 128, &v28);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&pcchLength);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey((HKEY)pcchLength, (const WCHAR *)psz, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                memset_0(pszDest, 0, 0x114uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v28, v34, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  if ( (v28 & 2) != 0 )
                  {
                    TimeZonesRoot = StringLengthWorkerW_0(psz, 0x80uLL, &pcchLength);
                    if ( TimeZonesRoot >= 0 )
                    {
                      v9 = &psz[pcchLength];
                      v10 = 128 - pcchLength;
                      if ( pcchLength != 128 )
                      {
                        v11 = 2147483646LL;
                        v12 = (char *)((char *)L"_dstoff" - (char *)v9);
                        do
                        {
                          if ( !v11 )
                            break;
                          v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
                          if ( !v13 )
                            break;
                          *v9 = v13;
                          --v11;
                          ++v9;
                          --v10;
                        }
                        while ( v10 );
                      }
                      v14 = v9 - 1;
                      TimeZonesRoot = -2147024774;
                      if ( v10 )
                      {
                        v14 = v9;
                        TimeZonesRoot = 0;
                      }
                      *v14 = 0;
                    }
                  }
                  if ( TimeZonesRoot >= 0 )
                  {
                    TimeZonesRoot = StringCchCopyW(pszDest, 0x80uLL, psz);
                    if ( TimeZonesRoot >= 0 )
                    {
                      pcchLength = *(_QWORD *)&FileTime + -600000000LL * v34[0];
                      if ( FileTimeToSystemTime((const FILETIME *)&pcchLength, &SystemTime) )
                      {
                        v15 = pszDest;
                        v16 = 2LL;
                        do
                        {
                          v3 += 8;
                          v17 = *(_OWORD *)v15;
                          v18 = *((_OWORD *)v15 + 1);
                          v15 += 64;
                          *(v3 - 8) = v17;
                          v19 = *((_OWORD *)v15 - 6);
                          *(v3 - 7) = v18;
                          v20 = *((_OWORD *)v15 - 5);
                          *(v3 - 6) = v19;
                          v21 = *((_OWORD *)v15 - 4);
                          *(v3 - 5) = v20;
                          v22 = *((_OWORD *)v15 - 3);
                          *(v3 - 4) = v21;
                          v23 = *((_OWORD *)v15 - 2);
                          *(v3 - 3) = v22;
                          v24 = *((_OWORD *)v15 - 1);
                          *(v3 - 2) = v23;
                          *(v3 - 1) = v24;
                          --v16;
                        }
                        while ( v16 );
                        v25 = *(_OWORD *)v15;
                        v26 = *((_DWORD *)v15 + 4);
                        *v3 = v25;
                        *((_DWORD *)v3 + 4) = v26;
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
