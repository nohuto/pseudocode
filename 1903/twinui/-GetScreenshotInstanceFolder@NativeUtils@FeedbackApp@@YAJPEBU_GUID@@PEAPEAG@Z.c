/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180401FC8
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x18040214C (-GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
        const _GUID *pcGuid,
        wchar_t **ppszInstanceFolder)
{
  int ScreenshotsRootFolder; // ebx
  wchar_t *cchStringData; // rdi
  HRESULT Error; // eax
  int Data2; // [rsp+28h] [rbp-49h]
  int Data3; // [rsp+30h] [rbp-41h]
  int v10; // [rsp+38h] [rbp-39h]
  int v11; // [rsp+40h] [rbp-31h]
  int v12; // [rsp+48h] [rbp-29h]
  int v13; // [rsp+50h] [rbp-21h]
  int v14; // [rsp+58h] [rbp-19h]
  int v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+68h] [rbp-9h]
  int v17; // [rsp+70h] [rbp-1h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFullPath; // [rsp+78h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRootFolder; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+A8h] [rbp+37h]

  *ppszInstanceFolder = 0LL;
  spszRootFolder._cchStringData = 0LL;
  spszRootFolder._cchStringDataCapacity = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRootFolder._cchStringData);
  spszRootFolder._cchStringDataCapacity = -1LL;
  v20 = -1LL;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder((wchar_t **)&spszRootFolder._cchStringData);
  if ( ScreenshotsRootFolder >= 0 )
  {
    spszFullPath._cchStringData = 0LL;
    spszFullPath._cchStringDataCapacity = 0LL;
    spszRootFolder._pszStringData = 0LL;
    v17 = pcGuid->Data4[7];
    v16 = pcGuid->Data4[6];
    v15 = pcGuid->Data4[5];
    v14 = pcGuid->Data4[4];
    v13 = pcGuid->Data4[3];
    v12 = pcGuid->Data4[2];
    v11 = pcGuid->Data4[1];
    v10 = pcGuid->Data4[0];
    Data3 = pcGuid->Data3;
    Data2 = pcGuid->Data2;
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFullPath._cchStringData,
                              (wchar_t *)L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              spszRootFolder._cchStringData,
                              pcGuid->Data1,
                              Data2,
                              Data3,
                              v10,
                              v11,
                              v12,
                              v13,
                              v14,
                              v15,
                              v16,
                              v17,
                              -2LL);
    if ( ScreenshotsRootFolder >= 0 )
    {
      cchStringData = (wchar_t *)spszFullPath._cchStringData;
      if ( CreateDirectoryW((LPCWSTR)spszFullPath._cchStringData, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      ScreenshotsRootFolder = 0;
      if ( (_WORD)Error != 183 )
        ScreenshotsRootFolder = Error;
      if ( ScreenshotsRootFolder >= 0 )
      {
        spszFullPath._cchStringData = 0LL;
        spszRootFolder._pszStringData = 0LL;
        spszFullPath._cchStringDataCapacity = 0LL;
        *ppszInstanceFolder = cchStringData;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFullPath._cchStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRootFolder._cchStringData);
  return (unsigned int)ScreenshotsRootFolder;
}
