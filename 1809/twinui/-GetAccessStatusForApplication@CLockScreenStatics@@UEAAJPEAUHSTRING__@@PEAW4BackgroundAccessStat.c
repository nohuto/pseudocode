/*
 * XREFs of ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A6430
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A6F50 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180408CE4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatusForApplication(
        CLockScreenStatics *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  signed int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  CLockScreenStatics *v7; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 *v10; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  CallingProcessPackageFamilyName = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
    if ( StringRawBuffer )
    {
      CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v10, v5);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = GenerateAppUserModelId(v10, StringRawBuffer, (unsigned __int16 **)&pv);
        if ( CallingProcessPackageFamilyName >= 0 )
        {
          CallingProcessPackageFamilyName = CLockScreenStatics::_GetAccessStatus(v7, (const unsigned __int16 *)pv, a3);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v10);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
