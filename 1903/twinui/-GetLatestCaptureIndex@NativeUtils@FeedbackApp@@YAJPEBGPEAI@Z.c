/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x180401D28
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180401F18 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetLatestCaptureIndex(
        const wchar_t *pszFolder,
        unsigned int *puiCaptureIndex)
{
  signed int v3; // ebx
  HANDLE FirstFileW; // rsi
  signed int LastError; // eax
  unsigned int pszStringData; // edi
  int v7; // ecx
  int v8; // ecx
  signed int v9; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSearchString; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  _WIN32_FIND_DATAW findData; // [rsp+50h] [rbp-B8h] BYREF

  v13 = -2LL;
  *puiCaptureIndex = 0;
  spszSearchString._cchStringData = 0LL;
  spszSearchString._cchStringDataCapacity = 0LL;
  v12 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSearchString._cchStringData,
         (wchar_t *)L"%s\\*.png",
         pszFolder);
  if ( v3 >= 0 )
  {
    FirstFileW = FindFirstFileW(
                   (LPCWSTR)spszSearchString._cchStringData,
                   (LPWIN32_FIND_DATAW)&findData.ftCreationTime.dwHighDateTime);
    if ( FirstFileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError == 2 )
      {
        v3 = 0;
        goto LABEL_28;
      }
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 && FirstFileW != (HANDLE)-1LL )
    {
      pszStringData = 0;
      while ( 1 )
      {
        v7 = asc_180532380[0] - findData.cFileName[4];
        if ( asc_180532380[0] == findData.cFileName[4] )
          v7 = asc_180532380[1] - findData.cFileName[5];
        if ( !v7 )
          goto LABEL_20;
        v8 = asc_180544B88[0] - findData.cFileName[4];
        if ( asc_180544B88[0] == findData.cFileName[4] )
        {
          v8 = asc_180544B88[1] - findData.cFileName[5];
          if ( asc_180544B88[1] == findData.cFileName[5] )
            v8 = asc_180544B88[2] - findData.cFileName[6];
        }
        if ( !v8 )
          goto LABEL_20;
        if ( swscanf_s(&findData.cFileName[4], L"Capture%03u.png", &spszSearchString) == 1 )
          break;
LABEL_24:
        if ( v3 < 0 )
        {
LABEL_25:
          if ( v3 >= 0 )
            *puiCaptureIndex = pszStringData;
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( pszStringData <= LODWORD(spszSearchString._pszStringData) )
        pszStringData = (unsigned int)spszSearchString._pszStringData;
LABEL_20:
      if ( !FindNextFileW(FirstFileW, (LPWIN32_FIND_DATAW)&findData.ftCreationTime.dwHighDateTime) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_25;
        v9 = GetLastError();
        v3 = v9;
        if ( v9 > 0 )
          v3 = (unsigned __int16)v9 | 0x80070000;
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSearchString._cchStringData);
  return (unsigned int)v3;
}
