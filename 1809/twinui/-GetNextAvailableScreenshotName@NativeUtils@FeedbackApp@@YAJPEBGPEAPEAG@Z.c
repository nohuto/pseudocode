/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803DDE64
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245A3C (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803DDC74 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int LatestCaptureIndex; // ebx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(
                         this,
                         (unsigned __int16 *)&v11,
                         (unsigned int *)a3);
  if ( LatestCaptureIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &v8,
                           (size_t *)L"%s\\Capture%03u.png",
                           this,
                           (unsigned int)(v11 + 1),
                           -2LL);
    if ( LatestCaptureIndex >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *(_QWORD *)a2 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)LatestCaptureIndex;
}
