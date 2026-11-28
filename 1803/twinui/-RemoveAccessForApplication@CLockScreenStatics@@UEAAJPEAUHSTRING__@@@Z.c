/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x180237D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180238460 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1803BD4FC (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CA2D8 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING a2)
{
  signed int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v3; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  CLockScreenStatics *v5; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 *v8; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessPackageFamilyName = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
    if ( StringRawBuffer )
    {
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v8, v3);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = GenerateAppUserModelId(v8, StringRawBuffer, (unsigned __int16 **)&pv);
        if ( CallingProcessPackageFamilyName >= 0 )
        {
          CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v5, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v8);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
