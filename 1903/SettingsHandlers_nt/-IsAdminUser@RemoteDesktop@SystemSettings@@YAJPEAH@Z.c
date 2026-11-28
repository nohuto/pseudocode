/*
 * XREFs of ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180082160
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x1800808CC (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180086CC0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800124AC (LUAIsUserUACAdmin.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::IsAdminUser(SystemSettings::RemoteDesktop *this, int *a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 1;
  v3 = LUAIsUserUACAdmin(&v9);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( v9 || IsPPIEdition() )
      v4 = 1;
    *(_DWORD *)this = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)v3,
      v7);
    return v5;
  }
}
