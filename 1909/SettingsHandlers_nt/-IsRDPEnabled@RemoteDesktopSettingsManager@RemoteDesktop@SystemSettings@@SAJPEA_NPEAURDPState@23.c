/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x180082BFC
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180081FF0 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18008153C (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x180082A90 (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v3; // r14
  bool v4; // r15
  bool v5; // r12
  bool v6; // bl
  int IsRDFirewallStateEnabled; // eax
  int AllRDPWinstation; // eax
  unsigned int v9; // edi
  void *v10; // rsi
  int v11; // ecx
  __int128 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  bool v17; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v17 = 0;
  v18 = 0;
  v6 = 1;
  if ( (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
              L"fDenyTSConnections",
              &v18) < 0 )
  {
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
                L"fDenyTSConnections",
                &v18) >= 0 )
      v5 = v18 == 0;
  }
  else
  {
    v3 = 1;
    v4 = v18 == 0;
  }
  IsRDFirewallStateEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(&v17);
  if ( IsRDFirewallStateEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      267LL,
      (__int64)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)IsRDFirewallStateEnabled);
  v13 = 0LL;
  v14 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v13);
  v9 = AllRDPWinstation;
  v10 = (void *)v13;
  if ( AllRDPWinstation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)AllRDPWinstation,
      -2);
    goto LABEL_13;
  }
  if ( (_QWORD)v13 == *((_QWORD *)&v13 + 1) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    if ( v17 )
    {
      if ( v3 )
      {
        if ( !v4 )
          goto LABEL_11;
      }
      else
      {
        v11 = 1;
        if ( !v5 )
          goto LABEL_11;
      }
      v11 = 1;
      goto LABEL_12;
    }
  }
LABEL_11:
  v6 = 0;
LABEL_12:
  *((_DWORD *)a2 + 3) = v17;
  *(_DWORD *)a2 = v3;
  *((_DWORD *)a2 + 1) = v4;
  *((_DWORD *)a2 + 4) = v11;
  *((_DWORD *)a2 + 2) = v5;
  *a1 = v6;
  v9 = 0;
LABEL_13:
  if ( v10 )
    operator delete(v10);
  return v9;
}
