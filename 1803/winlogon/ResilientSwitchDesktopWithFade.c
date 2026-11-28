/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x140061818
 * Callers:
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14003003C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     CreatePrimaryTerminal @ 0x1400612E8 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // edi
  DWORD LastError; // ebx
  unsigned int v11; // eax

  v8 = 0;
  while ( !(a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        LastError);
    }
    if ( v8 >= 0xA && !a2 )
      return LastError;
    v11 = v8 + 1;
    if ( v8 >= 0xA )
      v11 = v8;
    v8 = v11;
    Sleep(100 * v11);
  }
  return 0;
}
