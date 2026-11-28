/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180401F18
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x180401D28 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        const wchar_t *pszInstanceFolder,
        wchar_t **ppszScreenshotName)
{
  int LatestCaptureIndex; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFullScreenshotName; // [rsp+28h] [rbp-20h] BYREF
  unsigned int cScreenshots; // [rsp+58h] [rbp+10h] BYREF

  *ppszScreenshotName = 0LL;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(pszInstanceFolder, &cScreenshots);
  if ( LatestCaptureIndex >= 0 )
  {
    memset(&spszFullScreenshotName, 0, sizeof(spszFullScreenshotName));
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &spszFullScreenshotName,
                           (wchar_t *)L"%s\\Capture%03u.png",
                           pszInstanceFolder,
                           cScreenshots + 1,
                           -2LL);
    if ( LatestCaptureIndex >= 0 )
    {
      pszStringData = spszFullScreenshotName._pszStringData;
      memset(&spszFullScreenshotName, 0, sizeof(spszFullScreenshotName));
      *ppszScreenshotName = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFullScreenshotName);
  }
  return (unsigned int)LatestCaptureIndex;
}
