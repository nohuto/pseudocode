/*
 * XREFs of _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x18008A568
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18008A618 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18008A37C (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 */

HRESULT __fastcall anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(int a1, char a2)
{
  HRESULT result; // eax
  WCHAR Directory[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR File[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( a1 == 4 && !a2 )
  {
    result = SHGetFolderPathW(0LL, 36, 0LL, 0, Directory);
    if ( result < 0 )
      return result;
    swprintf_s<260>((wchar_t *)File, L"%s\\Speech\\Common\\sapisvr.exe", Directory);
    ShellExecuteW(0LL, 0LL, File, L"-Shutdown", 0LL, 5);
  }
  return 0;
}
