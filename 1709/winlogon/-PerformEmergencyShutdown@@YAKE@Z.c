/*
 * XREFs of ?PerformEmergencyShutdown@@YAKE@Z @ 0x140068230
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140067594 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x14002FF34 (MyRtlAdjustPrivilege.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall PerformEmergencyShutdown(char a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // edi
  ULONG v4; // edi
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
        v2);
    }
LABEL_6:
    v4 = RtlNtStatusToDosError(v3);
    goto LABEL_17;
  }
  v5 = NtShutdownSystem(ShutdownReboot);
  v3 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
        v5);
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
  }
  v4 = 0;
LABEL_17:
  if ( !v8 )
  {
    v6 = MyRtlAdjustPrivilege(0x13u, 0, a1, &v8);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
        v6);
    }
  }
  return v4;
}
