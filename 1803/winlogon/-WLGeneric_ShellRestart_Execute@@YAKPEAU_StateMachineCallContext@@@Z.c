/*
 * XREFs of ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400288D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140013284 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400133BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14001ED80 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140048E88 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

unsigned int __fastcall WLGeneric_ShellRestart_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  unsigned int v4; // eax
  wchar_t **v5; // r8
  struct _PROCESS_INFORMATION v7; // [rsp+48h] [rbp-90h] BYREF
  struct _STARTUPINFOW v8; // [rsp+60h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+E0h] [rbp+8h] BYREF

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  String = 0LL;
  memset_0(&v8, 0, sizeof(v8));
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*v1, L"AutoRestartShell", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD1u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
    }
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || !(unsigned int)CGlobalStore::RegAllocAndQueryWinlogonSZ(*v1, L"Shell", &String)
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD2u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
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
        v4 = CUser::CreateProcessW(v1[3], 0LL, i, 0, &v8, &v7, 0);
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              211,
              (unsigned int)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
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
    UHHeapFree(&String);
  return WlStateMachineSetSignal(0, 0LL);
}
