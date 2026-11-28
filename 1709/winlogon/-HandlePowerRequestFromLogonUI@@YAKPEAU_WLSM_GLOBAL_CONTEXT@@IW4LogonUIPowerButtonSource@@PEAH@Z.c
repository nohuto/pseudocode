/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140067594
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400055E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011560 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400679D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140030130 (-SuspendComputer@@YAKHHHH@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140065544 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140067DF4 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x140068230 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x140068A8C (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v5; // r15d
  int v6; // esi
  unsigned int v8; // ebx
  CSession *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  const struct _TlgProvider_t *v12; // rcx
  char v13; // r9
  int v15; // r9d
  CSession *v16; // rcx
  unsigned __int16 v17; // dx
  CUser *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // eax
  CUser *v23; // rcx
  unsigned int v24; // eax
  char v25; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v26[2]; // [rsp+34h] [rbp-45h] BYREF
  char v27; // [rsp+3Ch] [rbp-3Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  char *v29; // [rsp+60h] [rbp-19h]
  int v30; // [rsp+68h] [rbp-11h]
  int v31; // [rsp+6Ch] [rbp-Dh]
  char *v32; // [rsp+70h] [rbp-9h]
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  unsigned int *v35; // [rsp+80h] [rbp+7h]
  int v36; // [rsp+88h] [rbp+Fh]
  int v37; // [rsp+8Ch] [rbp+13h]

  v26[0] = 0;
  v5 = 0;
  v26[1] = a3;
  v25 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 1;
  switch ( a2 & 0xFFE0FFFF )
  {
    case 16LL:
      a2 = 40LL;
      v26[0] = 40;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_42;
      }
      v17 = 36;
      goto LABEL_41;
    case 32LL:
      a2 = 36LL;
      v26[0] = 36;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_42;
      }
      v17 = 37;
LABEL_41:
      WPP_SF_(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
      a2 = v26[0];
      v16 = WPP_GLOBAL_Control;
LABEL_42:
      LODWORD(a2) = a2 | 0x80;
      v25 = 1;
      v26[0] = a2;
LABEL_43:
      if ( !(_DWORD)a2 )
        goto LABEL_44;
      if ( (v6 & 0x10000) != 0 )
      {
        LODWORD(a2) = a2 | 2;
        v26[0] = a2;
      }
      if ( (v6 & 0x20000) != 0 )
      {
        LODWORD(a2) = a2 | 1;
        v26[0] = a2;
      }
      if ( (v6 & 0x40000) != 0 )
      {
        LODWORD(a2) = a2 | 0x40;
      }
      else
      {
        if ( (v6 & 0x80000) == 0 )
        {
LABEL_74:
          if ( (v6 & 0x100000) != 0 )
          {
            LODWORD(a2) = a2 | 0x400;
            v26[0] = a2;
          }
          if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) >= 5u )
          {
            WPP_SF_lDS(*((_QWORD *)v16 + 2), a2, a3, 0, 255, 0LL);
            LODWORD(a2) = v26[0];
          }
          v8 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, a2, 0x500FFu, 0LL);
          if ( !v8 && a4 )
            *a4 = 0;
          goto LABEL_15;
        }
        LODWORD(a2) = a2 | 0x200;
      }
      v26[0] = a2;
      goto LABEL_74;
    case 64LL:
      goto LABEL_44;
    case 128LL:
    case 256LL:
      v5 = 1;
      goto LABEL_44;
  }
  if ( (a2 & 0xFFE0FFFF) != 0x400 )
  {
    if ( (a2 & 0xFFE0FFFF) == 0x800 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
      }
      v15 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
          v15);
      }
      v8 = 0;
    }
    else
    {
      v8 = 87;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 41;
        v11 = v6;
LABEL_14:
        WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v11);
        goto LABEL_15;
      }
    }
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
    a2 = v26[0];
    v16 = WPP_GLOBAL_Control;
    goto LABEL_43;
  }
LABEL_44:
  v18 = *(CUser **)(a1 + 24);
  if ( !v18 )
  {
    if ( v6 == 1024 )
      v24 = PerformEmergencyShutdown(0);
    else
      v24 = SuspendComputer(v5, a2, 0, 1);
    v8 = v24;
    goto LABEL_15;
  }
  v19 = CUser::ImpersonateUser(v18, 1);
  v8 = v19;
  if ( v19 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 42;
      v11 = v19;
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 24), v20) )
    {
      if ( v6 == 1024 )
        v22 = PerformEmergencyShutdown(1u);
      else
        v22 = SuspendComputer(v5, v21, 0, 1);
      v8 = v22;
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
          v6);
      }
      v8 = 1314;
    }
    CUser::StopImpersonating(v23);
  }
LABEL_15:
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v29 = &v27;
    v32 = &v25;
    v35 = v26;
    v27 = v13;
    v30 = 1;
    v33 = 1;
    v36 = 4;
    TlgWrite(v12, &unk_1400817AB, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v8;
}
