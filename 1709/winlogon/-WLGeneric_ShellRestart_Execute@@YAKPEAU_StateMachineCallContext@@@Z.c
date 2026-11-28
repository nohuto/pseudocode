/*
 * XREFs of ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B700
 * Callers:
 *     <none>
 * Callees:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140012934 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140019A40 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14004FC80 (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140051278 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x140057380 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     WPP_SF_SD @ 0x14005BD14 (WPP_SF_SD.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140066468 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_ShellRestart_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  int v4; // eax
  wchar_t **v5; // r8
  struct _PROCESS_INFORMATION v7; // [rsp+48h] [rbp-90h] BYREF
  struct _STARTUPINFOW v8; // [rsp+60h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+E0h] [rbp+8h] BYREF

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  String = 0LL;
  v8.cb = 0;
  memset_0(&v8.lpReserved, 0, 0x60uLL);
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || !(unsigned int)CGlobalStore::RegAllocAndQueryWinlogonSZ(*v1, L"Shell", &String)
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCFu,
          (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
          String);
      }
      v8.cb = 104;
      v8.wShowWindow = 5;
      v8.dwFlags = 1;
      v8.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v5) )
      {
        while ( iswspace(*i) )
          ++i;
        v4 = CUser::CreateProcessW(v1[3], 0LL, (WCHAR *)i, 0, &v8, &v7, 0);
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              208,
              (unsigned int)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids,
              (_DWORD)i,
              v4);
          }
          break;
        }
        CGlobalStore::ReportApplicationEvent(*v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v7.hThread);
        CloseHandle(v7.hProcess);
      }
    }
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  return WlStateMachineSetSignal(0LL, 0LL);
}
