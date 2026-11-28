/*
 * XREFs of ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802D0730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802D0EBC (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180482D50 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RequestAccessForApplicationAsync(
        CLockScreenStatics *this,
        HSTRING praid,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus> **ppAsyncInfo)
{
  signed int CallingProcessPackageFamilyName; // ebx
  const wchar_t *StringRawBuffer; // rdi
  CLockScreenStatics *v7; // rcx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp+18h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddInvoked_Start);
  *ppAsyncInfo = 0LL;
  CallingProcessPackageFamilyName = praid == 0LL ? 0x80070057 : 0;
  if ( praid )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(praid, 0LL);
    if ( StringRawBuffer )
    {
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&pszPackageFamilyName);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = GenerateAppUserModelId(pszPackageFamilyName, StringRawBuffer, &pszAppId);
        if ( CallingProcessPackageFamilyName >= 0 )
        {
          CallingProcessPackageFamilyName = CLockScreenStatics::_RequestAccessAsync(v7, pszAppId, ppAsyncInfo);
          CoTaskMemFree(pszAppId);
        }
        CoTaskMemFree(pszPackageFamilyName);
      }
    }
    else
    {
      CallingProcessPackageFamilyName = -2147024809;
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddInvoked_Stop, CallingProcessPackageFamilyName);
  return (unsigned int)CallingProcessPackageFamilyName;
}
