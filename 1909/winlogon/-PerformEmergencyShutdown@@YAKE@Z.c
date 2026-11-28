/*
 * XREFs of ?PerformEmergencyShutdown@@YAKE@Z @ 0x14008515C
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140083AD8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     MyRtlAdjustPrivilege @ 0x14008CA24 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall PerformEmergencyShutdown(char a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  NTSTATUS v5; // edi
  ULONG v6; // edi
  __int64 v7; // r8
  NTSTATUS v8; // eax
  int v9; // eax
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  LOBYTE(a3) = a1;
  LOBYTE(a2) = 1;
  v4 = MyRtlAdjustPrivilege(19LL, a2, a3, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        v4);
    }
LABEL_6:
    v6 = RtlNtStatusToDosError(v5);
    goto LABEL_17;
  }
  v8 = NtShutdownSystem(ShutdownReboot);
  v5 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        v8);
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
  v6 = 0;
LABEL_17:
  if ( !v11 )
  {
    LOBYTE(v7) = a1;
    v9 = MyRtlAdjustPrivilege(19LL, 0LL, v7, &v11);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        v9);
    }
  }
  return v6;
}
