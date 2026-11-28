/*
 * XREFs of SetProfilesLocation @ 0x140031974
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

int SetProfilesLocation()
{
  int result; // eax
  DWORD LastError; // eax
  WCHAR Value[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)GetBasicProfileFolderPath(5LL, 0LL, Value, 260LL) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids, LastError);
    }
  }
  else
  {
    SetEnvironmentVariableW(L"USERPROFILE", Value);
  }
  if ( (int)GetBasicProfileFolderPath(3LL, 0LL, Value, 260LL) >= 0 )
    SetEnvironmentVariableW(L"PUBLIC", Value);
  result = GetBasicProfileFolderPath(4LL, 0LL, Value, 260LL);
  if ( result >= 0 )
  {
    SetEnvironmentVariableW(L"ProgramData", Value);
    return SetEnvironmentVariableW(L"ALLUSERSPROFILE", Value);
  }
  return result;
}
