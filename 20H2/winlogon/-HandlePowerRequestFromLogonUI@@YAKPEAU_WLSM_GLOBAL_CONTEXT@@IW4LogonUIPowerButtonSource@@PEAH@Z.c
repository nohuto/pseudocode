/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14008492C
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400040F0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DED0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140084D04 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140037C00 (-SuspendComputer@@YAKHHHH@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14007A02C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14007F98C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140080D74 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140085130 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x140086178 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x140087CA0 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // r15d
  int v6; // ebp
  char v7; // r12
  int v8; // esi
  __int64 v10; // r9
  unsigned int v11; // ebx
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // r9d
  CUser *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  CUser *v20; // rcx
  unsigned int v21; // eax
  int v22; // edx
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26[8]; // [rsp+48h] [rbp-40h] BYREF
  char v27; // [rsp+98h] [rbp+10h] BYREF
  int v28; // [rsp+A0h] [rbp+18h]
  char v29; // [rsp+A8h] [rbp+20h] BYREF

  v28 = a3;
  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = a2;
  v10 = 1LL;
  if ( a4 )
    *a4 = 1;
  switch ( a2 & 0xFFE0FFFF )
  {
    case 16LL:
      v22 = 8232;
      goto LABEL_58;
    case 32LL:
      v22 = 8228;
LABEL_58:
      v23 = v22 | 2;
      if ( (v8 & 0x10000) == 0 )
        v23 = v22;
      v24 = v23 | 1;
      if ( (v8 & 0x20000) == 0 )
        v24 = v23;
      if ( (v8 & 0x40000) != 0 )
      {
        v24 |= 0x40u;
      }
      else if ( (v8 & 0x80000) != 0 )
      {
        v24 |= 0x200u;
      }
      v4 = v24 | 0x400;
      if ( (v8 & 0x100000) == 0 )
        v4 = v24;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v24, a3, 0, 255, 0LL);
      }
      v11 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v4, 0x500FFu, 0LL);
      v7 = 1;
      if ( v11 )
        goto LABEL_15;
      LOBYTE(a3) = v28;
      if ( a4 )
        *a4 = 0;
      goto LABEL_16;
    case 64LL:
LABEL_35:
      v16 = *(CUser **)(a1 + 32);
      if ( !v16 )
      {
        if ( v8 == 1024 )
          v21 = PerformEmergencyShutdown(0);
        else
          v21 = SuspendComputer(v6, a2, 0, v10);
        v11 = v21;
        goto LABEL_15;
      }
      v17 = CUser::ImpersonateUser(v16, 1);
      v11 = v17;
      if ( !v17 )
      {
        if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 32)) )
        {
          if ( v8 == 1024 )
            v19 = PerformEmergencyShutdown(1u);
          else
            v19 = SuspendComputer(v6, v18, 0, 1);
          v11 = v19;
        }
        else
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Fu,
              (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
              v8);
          }
          v11 = 1314;
        }
        CUser::StopImpersonating(v20);
        goto LABEL_15;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_15:
        LOBYTE(a3) = v28;
        goto LABEL_16;
      }
      v13 = 46;
      v14 = v17;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v14);
      goto LABEL_15;
    case 128LL:
    case 256LL:
      v6 = 1;
      goto LABEL_35;
    case 1024LL:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
        LODWORD(v10) = 1;
      }
      goto LABEL_35;
    case 2048LL:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
      }
      v10 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
          v10);
      }
      v11 = 0;
      goto LABEL_15;
  }
  v11 = 87;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 45;
    v14 = v8;
    goto LABEL_14;
  }
LABEL_16:
  if ( (unsigned int)dword_1400C2758 > 5
    && (qword_1400C2768 & 0x400000000000LL) != 0
    && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v29 = a3;
    v25 = v4;
    v27 = v7;
    v26[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400C2758,
      byte_1400AA987,
      0LL,
      v10,
      (__int64)v26,
      (__int64)&v29,
      (__int64)&v27,
      (__int64)&v25);
  }
  return v11;
}
