/*
 * XREFs of ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z @ 0x1801C2A0C
 * Callers:
 *     ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1801C1FC0 (-GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1801C2160 (-GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1801C2680 (-GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1801C2690 (-GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1801C2920 (-GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall FeedbackHubApp::HStringToCoTaskMemString(FeedbackHubApp *this, HSTRING *a2, unsigned __int16 **a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v10,
         (__int64)StringRawBuffer,
         0xFFFFFFFFFFFFFFFFuLL,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v7 = 0;
    *a3 = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackhubapp.h",
      (const char *)(unsigned int)v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v7;
}
