/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803DDC74
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803DDE64 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetLatestCaptureIndex(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  int v4; // ebx
  HANDLE FirstFileW; // rsi
  signed int LastError; // eax
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // ecx
  signed int v10; // eax
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[5]; // [rsp+30h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF

  lpFileName[3] = (LPCWSTR)-2LL;
  *(_DWORD *)a2 = 0;
  memset(lpFileName, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (unsigned __int16 **)lpFileName,
         (size_t *)L"%s\\*.png",
         this);
  if ( v4 >= 0 )
  {
    FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError == 2 )
      {
        v4 = 0;
        goto LABEL_28;
      }
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 >= 0 && FirstFileW != (HANDLE)-1LL )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = (unsigned __int16)asc_18050F004[0] - (unsigned __int16)FindFileData.cFileName[0];
        if ( asc_18050F004[0] == FindFileData.cFileName[0] )
          v8 = (unsigned __int16)asc_18050F004[1] - (unsigned __int16)FindFileData.cFileName[1];
        if ( !v8 )
          goto LABEL_20;
        v9 = asc_180520784[0] - (unsigned __int16)FindFileData.cFileName[0];
        if ( asc_180520784[0] == (unsigned __int16)FindFileData.cFileName[0] )
        {
          v9 = asc_180520784[1] - (unsigned __int16)FindFileData.cFileName[1];
          if ( asc_180520784[1] == (unsigned __int16)FindFileData.cFileName[1] )
            v9 = asc_180520784[2] - (unsigned __int16)FindFileData.cFileName[2];
        }
        if ( !v9 )
          goto LABEL_20;
        if ( swscanf_s((const wchar_t *const)FindFileData.cFileName, L"Capture%03u.png", &v12) == 1 )
          break;
LABEL_24:
        if ( v4 < 0 )
        {
LABEL_25:
          if ( v4 >= 0 )
            *(_DWORD *)a2 = v7;
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( v7 <= (unsigned int)v12 )
        v7 = v12;
LABEL_20:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_25;
        v10 = GetLastError();
        v4 = v10;
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
  return (unsigned int)v4;
}
