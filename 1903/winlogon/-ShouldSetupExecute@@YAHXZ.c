/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x140089664
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     GetRespecializeFlag @ 0x140088CCC (GetRespecializeFlag.c)
 *     GetSetupType @ 0x140088E0C (GetSetupType.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  int SetupType; // r8d

  v0 = 0;
  if ( dword_1400B86B0 )
    goto LABEL_6;
  dword_1400B86B4 = GetRespecializeFlag();
  SetupType = GetSetupType();
  dword_1400B86A0 = SetupType;
  dword_1400B86B0 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
      SetupType);
LABEL_6:
    SetupType = dword_1400B86A0;
  }
  if ( SetupType == 1 || SetupType == 4 )
    return 1;
  return v0;
}
