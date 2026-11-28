/*
 * XREFs of ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x1801BCB48
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801C06B0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801C2470 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802324F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::IsAdminUser(SystemSettings::RemoteDesktop *this, int *a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  DWORD v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 1;
  v3 = LUAIsUserUACAdmin(&v9);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( v9 )
      goto LABEL_7;
    v7 = `IsPPIEdition'::`2'::s_dwProductType;
    if ( !`IsPPIEdition'::`2'::s_dwProductType )
    {
      GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
      v7 = 0;
      `IsPPIEdition'::`2'::s_dwProductType = 0;
    }
    if ( v7 == 119 )
LABEL_7:
      v4 = 1;
    *(_DWORD *)this = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
