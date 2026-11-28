/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x140094C74
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     GetRespecializeFlag @ 0x1400942AC (GetRespecializeFlag.c)
 *     GetSetupType @ 0x1400943F4 (GetSetupType.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  int SetupType; // r8d

  v0 = 0;
  if ( dword_1400C88B0 )
    goto LABEL_6;
  dword_1400C88B4 = GetRespecializeFlag();
  SetupType = GetSetupType();
  dword_1400C88A0 = SetupType;
  dword_1400C88B0 = 1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupType);
LABEL_6:
    SetupType = dword_1400C88A0;
  }
  if ( SetupType == 1 || SetupType == 4 )
    return 1;
  return v0;
}
