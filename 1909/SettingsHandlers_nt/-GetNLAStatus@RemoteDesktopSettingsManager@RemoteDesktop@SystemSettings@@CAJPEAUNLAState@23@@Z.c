/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180081780
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180081E60 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180087380 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18008153C (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     _alloca_probe @ 0x1800A1460 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r9
  void *v8; // [rsp+20h] [rbp-E0h] BYREF
  void *v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  _BYTE v12[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  v11 = -2LL;
  RegGetMachinePolicyNew(v13);
  if ( (v13[24] & 1) != 0 )
  {
    *(_DWORD *)a1 = 1;
    *((_DWORD *)a1 + 1) = v13[20];
    return 0LL;
  }
  v8 = 0LL;
  v10 = 0LL;
  memset_0(v12, 0, sizeof(v12));
  v9 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v8);
  v3 = AllRDPWinstation;
  v4 = v8;
  if ( AllRDPWinstation < 0 )
  {
    v5 = 385LL;
LABEL_9:
    v6 = (unsigned int)AllRDPWinstation;
    goto LABEL_10;
  }
  if ( v8 != v9 )
  {
    AllRDPWinstation = RegWinstationQuerySecurityConfig_Merged(v8, v12);
    v3 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      *((_DWORD *)a1 + 2) = v12[1];
      if ( v4 )
        operator delete(v4);
      return 0LL;
    }
    v5 = 389LL;
    goto LABEL_9;
  }
  v3 = -2147024809;
  v6 = 2147942487LL;
  v5 = 386LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
    (const char *)v6,
    (int)v8);
  if ( v4 )
    operator delete(v4);
  return v3;
}
