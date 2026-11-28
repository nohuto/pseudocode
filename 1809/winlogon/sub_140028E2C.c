/*
 * XREFs of sub_140028E2C @ 0x140028E2C
 * Callers:
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 * Callees:
 *     sub_140028F10 @ 0x140028F10 (sub_140028F10.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_1400769DC @ 0x1400769DC (sub_1400769DC.c)
 */

__int64 __fastcall sub_140028E2C(__int64 a1, _PROCESS_INFORMATION *a2)
{
  DWORD LastError; // edi
  WCHAR *v4; // rbx
  _STARTUPINFOW StartupInfo; // [rsp+60h] [rbp-78h] BYREF

  LastError = 0;
  v4 = 0LL;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  if ( (unsigned int)sub_140028F10(0LL) )
  {
    LastError = 21;
  }
  else
  {
    v4 = (WCHAR *)sub_1400769DC();
    if ( v4 )
    {
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 11;
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessW(0LL, v4, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, a2) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 2;
    }
  }
  if ( v4 )
    sub_140038BF0(v4);
  return LastError;
}
