/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000E6E8 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001EF88 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002D50C (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14005D8FC (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SD @ 0x14005E0F0 (WPP_SF_SD.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x140067448 (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x140067A48 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140078BFC (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  wchar_t **v4; // r8
  struct _PROCESS_INFORMATION v5; // [rsp+48h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v6; // [rsp+60h] [rbp-98h] BYREF
  int v7; // [rsp+100h] [rbp+8h] BYREF
  int v8; // [rsp+108h] [rbp+10h] BYREF
  wchar_t *String; // [rsp+110h] [rbp+18h] BYREF
  __int64 v10; // [rsp+118h] [rbp+20h]

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0;
  String = 0LL;
  memset_0(&v6, 0, sizeof(v6));
  v10 = v1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDAu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, L"AutoRestartShell", 1u) )
  {
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || (v7 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v1, L"Shell", &String)) == 0
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDDu,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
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
        v7 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (WCHAR *)i, 0, &v6, &v5, 0);
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDEu,
              (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
              (const char *)i);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDFu,
            (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            (const char *)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v5.hThread);
        CloseHandle(v5.hProcess);
      }
    }
    else
    {
      v7 = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDCu,
          (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
          14);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDBu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v8 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((__int64)&v8, (__int64)&v7);
}
