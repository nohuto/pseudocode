/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x1400315D8
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     GetRespecializeFlag @ 0x14003166C (GetRespecializeFlag.c)
 *     QuerySetupDWORDValue @ 0x1400317D8 (QuerySetupDWORDValue.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  unsigned int SetupDWORDValue; // eax
  CSession *v2; // rcx
  int v3; // r9d
  unsigned int Data; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( dword_14009A8CC )
    goto LABEL_16;
  dword_14009A8C4 = GetRespecializeFlag();
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( !SetupDWORDValue )
    goto LABEL_3;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
      SetupDWORDValue);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  v3 = Data;
  dword_14009A8C0 = Data;
  dword_14009A8CC = 1;
  if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)v2 + 2), 19LL, &WPP_18229b1660233b4e84e7b374998899ec_Traceguids, Data, dword_14009A8C4);
LABEL_16:
    v3 = dword_14009A8C0;
  }
  if ( v3 == 1 || v3 == 4 )
    return 1;
  return v0;
}
