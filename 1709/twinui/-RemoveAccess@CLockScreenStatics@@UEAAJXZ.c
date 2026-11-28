/*
 * XREFs of ?RemoveAccess@CLockScreenStatics@@UEAAJXZ @ 0x1802D05C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802D0E1C (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccess(CLockScreenStatics *this)
{
  CLockScreenStatics *v1; // rcx
  int CallingProcessAppId; // ebx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RemoveAccess(v1, pszAppId);
    CoTaskMemFree(pszAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
