/*
 * XREFs of sub_140031894 @ 0x140031894
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140031894(__int64 a1)
{
  BOOL v1; // ebx
  NTSTATUS v3; // ebx
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  HANDLE phNewTimer; // [rsp+48h] [rbp-10h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF
  DWORD Type; // [rsp+80h] [rbp+28h] BYREF
  int Data; // [rsp+88h] [rbp+30h] BYREF

  SystemInformation = a1;
  v1 = 1;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || NtCurrentPeb()->BeingDebugged )
  {
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)RtlUnhandledExceptionFilter);
    hKey = 0LL;
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
      goto LABEL_9;
    }
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"NoDebugThread", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
      v1 = Data == 0;
    RegCloseKey(hKey);
    if ( v1 )
    {
LABEL_9:
      v3 = NtSystemDebugControl(SysDbgRegisterForUmBreakInfo, 0LL, 0, 0LL, 0, 0LL);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_140095AD0, (unsigned int)v3);
      }
      CreateTimerQueueTimer(&phNewTimer, 0LL, sub_140057080, (PVOID)((v3 < 0) - 1LL), 0xEA60u, 0xEA60u, 0);
    }
  }
  return 0LL;
}
