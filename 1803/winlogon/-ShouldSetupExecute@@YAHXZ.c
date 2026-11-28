/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x140067F1C
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     GetRespecializeFlag @ 0x1400675B8 (GetRespecializeFlag.c)
 *     GetSetupType @ 0x1400676F0 (GetSetupType.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  int SetupType; // r8d

  v0 = 0;
  if ( dword_140091F78 )
    goto LABEL_6;
  dword_140091F7C = GetRespecializeFlag();
  SetupType = GetSetupType();
  dword_140091F68 = SetupType;
  dword_140091F78 = 1;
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
    SetupType = dword_140091F68;
  }
  if ( SetupType == 1 || SetupType == 4 )
    return 1;
  return v0;
}
