/*
 * XREFs of UtcToTzTime @ 0x1801DDFE4
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1801DDF60 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetTimeZonesRoot @ 0x1801DD124 (GetTimeZonesRoot.c)
 *     GetTimeZoneKey @ 0x1801DD348 (GetTimeZoneKey.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801DD4AC (GetObservanceInfoAtUtcTime.c)
 *     ExtractTimeZoneId @ 0x1801DD87C (ExtractTimeZoneId.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall UtcToTzTime(char *a1, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  int TimeZonesRoot; // ebx
  __int64 v7; // rsi
  __int64 v8; // rax
  char *v9; // rcx
  signed int v10; // eax
  unsigned __int16 *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  FILETIME v23; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  char v26[256]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v28[4]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v29[128]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    v7 = 2LL;
    if ( a1 )
    {
      v8 = 128LL;
      v9 = a1;
      do
      {
        if ( !*(_WORD *)v9 )
          break;
        v9 += 2;
        --v8;
      }
      while ( v8 );
      v10 = v8 == 0 ? 0x80070057 : 0;
    }
    else
    {
      v10 = -2147024809;
    }
    if ( v10 >= 0 )
    {
      if ( lpSystemTime )
      {
        if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
        {
          memset_0(v29, 0, sizeof(v29));
          TimeZonesRoot = ExtractTimeZoneId(a1, v29, 128, &v22);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&v23);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey(*(HKEY *)&v23, (const WCHAR *)v29, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                memset_0(v26, 0, 0x114uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v22, v28, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  if ( (v22 & 2) != 0 )
                    TimeZonesRoot = StringCchCatW(v29, 128LL, (char *)L"_dstoff");
                  if ( TimeZonesRoot >= 0 )
                  {
                    TimeZonesRoot = StringCchCopyW(v26, 128LL, (char *)v29);
                    if ( TimeZonesRoot >= 0 )
                    {
                      v23 = (FILETIME)(*(_QWORD *)&FileTime + -600000000LL * v28[0]);
                      if ( FileTimeToSystemTime(&v23, &SystemTime) )
                      {
                        v11 = (unsigned __int16 *)v26;
                        do
                        {
                          v12 = *((_OWORD *)v11 + 1);
                          *v3 = *(_OWORD *)v11;
                          v13 = *((_OWORD *)v11 + 2);
                          v3[1] = v12;
                          v14 = *((_OWORD *)v11 + 3);
                          v3[2] = v13;
                          v15 = *((_OWORD *)v11 + 4);
                          v3[3] = v14;
                          v16 = *((_OWORD *)v11 + 5);
                          v3[4] = v15;
                          v17 = *((_OWORD *)v11 + 6);
                          v3[5] = v16;
                          v18 = *((_OWORD *)v11 + 7);
                          v11 += 64;
                          v3[6] = v17;
                          v3 += 8;
                          *(v3 - 1) = v18;
                          --v7;
                        }
                        while ( v7 );
                        v19 = *(_OWORD *)v11;
                        v20 = *((_DWORD *)v11 + 4);
                        *v3 = v19;
                        *((_DWORD *)v3 + 4) = v20;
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
