/*
 * XREFs of ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14005F168
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x14005F51C (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400535B8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140053BF8 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 */

__int64 __fastcall CreateBackupRestoreWizard(
        const unsigned __int16 *a1,
        void *a2,
        unsigned __int16 a3,
        struct _WIZARD_CONTEXT **a4)
{
  _QWORD *v8; // rdi
  unsigned int LastError; // ebx
  HANDLE EventW; // rbx
  CSession *v11; // rcx
  unsigned __int16 v12; // dx
  void *v13; // rcx
  DWORD lpEnvironment; // [rsp+30h] [rbp-518h]
  LPVOID v16; // [rsp+58h] [rbp-4F0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-4E8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-4C8h] BYREF
  WCHAR CommandLine[520]; // [rsp+F0h] [rbp-458h] BYREF

  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(CommandLine, 0, sizeof(CommandLine));
  v8 = WLAlloc(0x10uLL);
  v16 = v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids);
    }
    LastError = 14;
    goto LABEL_29;
  }
  *v8 = 0LL;
  v8[1] = 0LL;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v8[1] = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 11;
    goto LABEL_12;
  }
  lpEnvironment = GetCurrentProcessId();
  if ( (unsigned int)StringCchPrintfW(
                       (unsigned __int16 *)CommandLine,
                       520LL,
                       L"%s %c \"%s\" /proceid=%u /usertoken=%I64u /stopevent=%I64u",
                       L"credwiz.exe",
                       a3,
                       a1,
                       lpEnvironment,
                       a2,
                       EventW) )
  {
    LastError = 87;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 12;
    goto LABEL_12;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 257;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
  if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    LastError = GetLastError();
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 13;
LABEL_12:
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids, LastError);
    goto LABEL_29;
  }
  LastError = StartProcessInJob(&ProcessInformation, 0, (LPVOID *)v8);
  if ( !LastError )
  {
    *a4 = (struct _WIZARD_CONTEXT *)v8;
    v8 = 0LL;
    v16 = 0LL;
    LastError = 0;
    goto LABEL_29;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 14;
    goto LABEL_12;
  }
LABEL_29:
  if ( LastError && v8 )
  {
    if ( *v8 )
      DeletepJob((LPVOID *)v8, 0);
    v13 = (void *)v8[1];
    if ( v13 )
      CloseHandle(v13);
    UHHeapFree(&v16);
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return LastError;
}
