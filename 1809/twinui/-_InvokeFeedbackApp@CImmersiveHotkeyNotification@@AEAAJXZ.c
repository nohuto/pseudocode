/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180245A3C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180244820 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18024C964 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803DDE64 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x1803DDF14 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F3810 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F3870 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F4228 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x180434810 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  HRESULT ScreenshotInstanceFolder; // eax
  __int64 v4; // rdx
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  int NextAvailableScreenshotName; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  struct _GUID v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  LPCWSTR psz[3]; // [rsp+50h] [rbp-B0h] BYREF
  char v19; // [rsp+68h] [rbp-98h]
  GUID pguid; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[4]; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+84h] [rbp-7Ch]
  CHAR *v23; // [rsp+90h] [rbp-70h]
  LPWSTR v24; // [rsp+C8h] [rbp-38h]
  CHAR pszDst[64]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v26; // [rsp+128h] [rbp+28h]
  LPWSTR ppwsz; // [rsp+148h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v26 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v21);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v21,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    *(_QWORD *)&v13.Data1 = 0LL;
    *(_QWORD *)v13.Data4 = 0LL;
    v14 = 0LL;
    ScreenshotInstanceFolder = CoCreateGuid(&pguid);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1183LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)ScreenshotInstanceFolder);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    *(_QWORD *)v13.Data4 = -1LL;
    v14 = -1LL;
    ScreenshotInstanceFolder = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                 (FeedbackApp::NativeUtils *)&pguid,
                                 &v13,
                                 v5);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1184LL;
      goto LABEL_6;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    *(FeedbackApp::NativeUtils **)&v13.Data1,
                                    (const unsigned __int16 *)&v15,
                                    v6);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v8 = 1188LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)NextAvailableScreenshotName);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_23;
    }
    NextAvailableScreenshotName = CScreenShooter::TakeSystemScreenshot(0LL, v15, 0);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v8 = 1189LL;
      goto LABEL_11;
    }
    memset(psz, 0, sizeof(psz));
    v19 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (unsigned __int16 **)psz,
           (size_t *)L"CONTEXTUIF:?FolderName=%s",
           *(_QWORD *)&v13.Data1);
    v2 = v9;
    if ( v9 >= 0 )
    {
      SHUnicodeToAnsi(L"open", pszDst, 64);
      v22 |= 0x4000u;
      v23 = pszDst;
      v2 = SHStrDupW(psz[0], &ppwsz);
      v24 = ppwsz;
      if ( v2 < 0 )
      {
        v11 = (unsigned int)v2;
        v10 = 1198LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)v11);
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
        goto LABEL_22;
      }
      v9 = CExecuteItem::Execute((CExecuteItem *)v21);
      v2 = v9;
      if ( v9 >= 0 )
      {
        v2 = 0;
        goto LABEL_21;
      }
      v10 = 1200LL;
    }
    else
    {
      v10 = 1195LL;
    }
    v11 = (unsigned int)v9;
    goto LABEL_19;
  }
LABEL_24:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v21);
  return (unsigned int)v2;
}
