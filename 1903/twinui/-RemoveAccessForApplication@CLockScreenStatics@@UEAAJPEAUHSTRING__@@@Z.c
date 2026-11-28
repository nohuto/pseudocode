/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C2F20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C36D0 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180423AF4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING praid)
{
  const wchar_t *StringRawBuffer; // rdi
  int CallingProcessPackageFamilyName; // ebx
  CLockScreenStatics *v4; // rcx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF
  wchar_t *pszPackageFamilyName; // [rsp+40h] [rbp+18h] BYREF

  if ( praid && (StringRawBuffer = WindowsGetStringRawBuffer(praid, 0LL)) != 0LL )
  {
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&pszPackageFamilyName);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      CallingProcessPackageFamilyName = GenerateAppUserModelId(pszPackageFamilyName, StringRawBuffer, &pszAppId);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v4, pszAppId);
        CoTaskMemFree(pszAppId);
      }
      CoTaskMemFree(pszPackageFamilyName);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
