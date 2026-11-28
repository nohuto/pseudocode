/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14007B2F8
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D3D0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14007B718 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140034F40 (-SuspendComputer@@YAKHHHH@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140076B0C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140077D60 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14007BB38 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14007C97C (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x14007E0B4 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v4; // r14d
  int v7; // edi
  unsigned int v9; // ebx
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  int v13; // r9d
  CUser *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  CUser *v18; // rcx
  unsigned int v19; // eax
  char v21; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-65h] BYREF
  char v23; // [rsp+38h] [rbp-61h] BYREF
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+7Ch] [rbp-1Dh]
  char *v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  char *v32; // [rsp+90h] [rbp-9h]
  int v33; // [rsp+98h] [rbp-1h]
  int v34; // [rsp+9Ch] [rbp+3h]
  unsigned int *v35; // [rsp+A0h] [rbp+7h]
  int v36; // [rsp+A8h] [rbp+Fh]
  int v37; // [rsp+ACh] [rbp+13h]

  v22 = 0;
  v4 = 0;
  v21 = 0;
  v7 = a2;
  if ( a4 )
    *a4 = 1;
  switch ( a2 & 0xFFE0FFFF )
  {
    case 16LL:
      a2 = 8360LL;
      v21 = 1;
      v22 = 8360;
LABEL_37:
      if ( !(_DWORD)a2 )
        goto LABEL_38;
LABEL_30:
      if ( (v7 & 0x10000) != 0 )
      {
        LODWORD(a2) = a2 | 2;
        v22 = a2;
      }
      if ( (v7 & 0x20000) != 0 )
      {
        LODWORD(a2) = a2 | 1;
        v22 = a2;
      }
      if ( (v7 & 0x40000) != 0 )
      {
        LODWORD(a2) = a2 | 0x40;
      }
      else
      {
        if ( (v7 & 0x80000) == 0 )
        {
LABEL_62:
          if ( (v7 & 0x100000) != 0 )
          {
            LODWORD(a2) = a2 | 0x400;
            v22 = a2;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, 0, 255, 0LL);
            LODWORD(a2) = v22;
          }
          v9 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, a2, 0x500FFu, 0LL);
          if ( !v9 && a4 )
            *a4 = 0;
          goto LABEL_71;
        }
        LODWORD(a2) = a2 | 0x200;
      }
      v22 = a2;
      goto LABEL_62;
    case 32LL:
      LODWORD(a2) = 8356;
      v21 = 1;
      v22 = 8356;
      goto LABEL_30;
    case 64LL:
      goto LABEL_38;
    case 128LL:
    case 256LL:
      v4 = 1;
      goto LABEL_38;
  }
  if ( (a2 & 0xFFE0FFFF) != 0x400 )
  {
    if ( (a2 & 0xFFE0FFFF) == 0x800 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      }
      v13 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
          v13);
      }
      v9 = 0;
    }
    else
    {
      v9 = 87;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 43;
        v12 = v7;
LABEL_14:
        WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v12);
        goto LABEL_71;
      }
    }
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    a2 = v22;
    goto LABEL_37;
  }
LABEL_38:
  v14 = *(CUser **)(a1 + 32);
  if ( !v14 )
  {
    if ( v7 == 1024 )
      v19 = PerformEmergencyShutdown(0);
    else
      v19 = SuspendComputer(v4, a2, 0, 1);
    v9 = v19;
    goto LABEL_71;
  }
  v15 = CUser::ImpersonateUser(v14, 1);
  v9 = v15;
  if ( v15 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 44;
      v12 = v15;
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 32)) )
    {
      if ( v7 == 1024 )
        v17 = PerformEmergencyShutdown(1u);
      else
        v17 = SuspendComputer(v4, v16, 0, 1);
      v9 = v17;
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
          v7);
      }
      v9 = 1314;
    }
    CUser::StopImpersonating(v18);
  }
LABEL_71:
  if ( hProvider > 5u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v26 = &v24;
    v29 = &v23;
    v32 = &v21;
    v35 = &v22;
    v24 = 0x1000000LL;
    v27 = 8;
    v23 = a3;
    v30 = 1;
    v33 = 1;
    v36 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009C204, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v9;
}
