/*
 * XREFs of ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x180069BEC
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18006FD40 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18006A1BC (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x18006B480 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::AreRDPSettingsEnforcedByGP(
        bool *a1,
        bool *a2)
{
  bool v4; // bl
  char v5; // bp
  __int64 v6; // rdx
  int IsAdminUser; // eax
  unsigned int v9; // edi
  bool v10; // al
  bool v11; // di
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF

  v4 = 1;
  v5 = 1;
  v16 = 0;
  v15 = 0;
  if ( !a1 )
  {
    v6 = 306LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)0x80070057LL,
      -2);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v6 = 307LL;
    goto LABEL_3;
  }
  IsAdminUser = SystemSettings::RemoteDesktop::IsAdminUser((SystemSettings::RemoteDesktop *)&v15, (int *)a2);
  v9 = IsAdminUser;
  if ( IsAdminUser >= 0 )
  {
    *a1 = 0;
    *a2 = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
                L"fDenyTSConnections",
                &v16) < 0 )
    {
      v10 = 0;
    }
    else
    {
      v5 = 0;
      v10 = 1;
    }
    *a2 = v10;
    if ( !v15 || !v5 )
      goto LABEL_16;
    v12 = 0LL;
    v13 = 0LL;
    SystemSettings::RemoteDesktop::FindAllRDPWinstation(&v12);
    v11 = (_QWORD)v12 != *((_QWORD *)&v12 + 1);
    if ( (_QWORD)v12 )
      operator delete((void *)v12);
    if ( !v11 )
LABEL_16:
      v4 = 0;
    *a1 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)IsAdminUser,
      -2);
    return v9;
  }
}
