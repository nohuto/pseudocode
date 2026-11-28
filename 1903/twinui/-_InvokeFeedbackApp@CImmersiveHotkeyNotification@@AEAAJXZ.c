/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A2310 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A2368 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180267BD8 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180401F18 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180401FC8 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044EC60 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  int ScreenshotInstanceFolder; // eax
  unsigned int v4; // edx
  HRESULT NextAvailableScreenshotName; // eax
  unsigned int v6; // edx
  int v7; // eax
  unsigned int v8; // edx
  HRESULT v9; // r9d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentScreenshotFolder; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScreenshotPath; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszAppArguments; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h]
  _GUID screenshotFolderGuid; // [rsp+78h] [rbp-88h] BYREF
  CExecuteItem executeItem; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v14 = -2LL;
  executeItem._pItems = 0LL;
  CExecuteItem::_InitMembers(&executeItem);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(this, &executeItem, c_szFeedbackAppID);
  if ( v2 >= 0 )
  {
    memset(&spszCurrentScreenshotFolder, 0, sizeof(spszCurrentScreenshotFolder));
    ScreenshotInstanceFolder = CoCreateGuid(&screenshotFolderGuid);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1139;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        ScreenshotInstanceFolder);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScreenshotFolder);
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScreenshotFolder);
    spszCurrentScreenshotFolder._cchStringData = -1LL;
    spszCurrentScreenshotFolder._cchStringDataCapacity = -1LL;
    ScreenshotInstanceFolder = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                 &screenshotFolderGuid,
                                 &spszCurrentScreenshotFolder._pszStringData);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1140;
      goto LABEL_6;
    }
    memset(&spszScreenshotPath, 0, sizeof(spszScreenshotPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
    spszScreenshotPath._cchStringData = -1LL;
    spszScreenshotPath._cchStringDataCapacity = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    spszCurrentScreenshotFolder._pszStringData,
                                    &spszScreenshotPath._pszStringData);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v6 = 1144;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        NextAvailableScreenshotName);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
      goto LABEL_23;
    }
    NextAvailableScreenshotName = CScreenShooter::TakeSystemScreenshot(0LL, spszScreenshotPath._pszStringData, 0);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v6 = 1145;
      goto LABEL_11;
    }
    memset(&spszAppArguments, 0, 25);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszAppArguments,
           (wchar_t *)L"CONTEXTUIF:?FolderName=%s",
           spszCurrentScreenshotFolder._pszStringData);
    v2 = v7;
    if ( v7 >= 0 )
    {
      SHUnicodeToAnsi(L"open", executeItem._szVerb, 64);
      executeItem._invokeInfo.lpVerb = executeItem._szVerb;
      executeItem._invokeInfo.fMask |= 0x4000u;
      v2 = SHStrDupW(spszAppArguments._pszStringData, &executeItem._pszParam);
      executeItem._invokeInfo.lpParametersW = executeItem._pszParam;
      if ( v2 < 0 )
      {
        v9 = v2;
        v8 = 1154;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v9);
LABEL_21:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppArguments);
        goto LABEL_22;
      }
      v7 = CExecuteItem::Execute(&executeItem);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v2 = 0;
        goto LABEL_21;
      }
      v8 = 1156;
    }
    else
    {
      v8 = 1151;
    }
    v9 = v7;
    goto LABEL_19;
  }
LABEL_24:
  CExecuteItem::~CExecuteItem(&executeItem);
  return (unsigned int)v2;
}
