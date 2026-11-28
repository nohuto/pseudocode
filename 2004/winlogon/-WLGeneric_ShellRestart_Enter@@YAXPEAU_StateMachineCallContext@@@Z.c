/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140075180
 * Callers:
 *     <none>
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002A054 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002E060 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x1400328B8 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140063B88 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SD @ 0x1400643B0 (WPP_SF_SD.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x14006DE3C (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14006EF9C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140082114 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  wchar_t **v4; // r8
  struct _PROCESS_INFORMATION v5; // [rsp+48h] [rbp-A0h] BYREF
  struct _STARTUPINFOW v6; // [rsp+60h] [rbp-88h] BYREF
  int WinlogonSZ; // [rsp+F0h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v9; // [rsp+100h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 1);
  WinlogonSZ = 0;
  String = 0LL;
  memset_0(&v6, 0, sizeof(v6));
  v9 = v1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE0u, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, L"AutoRestartShell", 1u) )
  {
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || (WinlogonSZ = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v1, L"Shell", (LPVOID *)&String)) == 0
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE3u,
          (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
          (const char *)String);
      }
      v6.cb = 104;
      v6.wShowWindow = 5;
      v6.dwFlags = 1;
      v6.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v4) )
      {
        while ( iswspace(*i) )
          ++i;
        WinlogonSZ = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (WCHAR *)i, 0, &v6, &v5, 0);
        if ( WinlogonSZ )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE4u,
              (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              (const char *)i);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE5u,
            (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
            (const char *)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v5.hThread);
        CloseHandle(v5.hProcess);
      }
    }
    else
    {
      WinlogonSZ = 14;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE2u,
          (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
          14);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE1u, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &WinlogonSZ);
}
