/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067D8C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067A90 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002C700 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140068440 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14006F590 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007BBE4 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // r14d
  char v5; // r15
  int v6; // eax
  __int64 v7; // rbx
  CMachine *v8; // rcx
  _OWORD *v9; // rdx
  unsigned int *v10; // rax
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-4A0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-498h]
  __int64 v14; // [rsp+38h] [rbp-490h]
  _BYTE v15[560]; // [rsp+40h] [rbp-488h] BYREF
  unsigned int v16; // [rsp+270h] [rbp-258h] BYREF
  int v17; // [rsp+274h] [rbp-254h]

  v4 = 7;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = 0;
  memset_0(&v16, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)&v16);
  if ( a2 == 2 )
  {
    v6 = v16;
    if ( v16 <= 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
          v16);
      }
      goto LABEL_44;
    }
    v7 = 4LL;
    if ( v16 == 4 )
      v6 = 2;
    v16 = v6;
  }
  else
  {
    v7 = 4LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v16);
  }
  if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v17 = 0;
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
  }
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      if ( v16 == 2 )
      {
        if ( !v17 )
          v4 = 12;
      }
      else if ( v16 == 3 )
      {
        if ( !v17 )
        {
          v5 = 1;
          goto LABEL_44;
        }
      }
      else if ( v16 != 4 )
      {
        v4 = 12;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x20000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
          WPP_SF_d(*((_QWORD *)v8 + 2), 0x1Bu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v16);
      }
    }
    v9 = v15;
    v10 = &v16;
    do
    {
      *v9 = *(_OWORD *)v10;
      v9[1] = *((_OWORD *)v10 + 1);
      v9[2] = *((_OWORD *)v10 + 2);
      v9[3] = *((_OWORD *)v10 + 3);
      v9[4] = *((_OWORD *)v10 + 4);
      v9[5] = *((_OWORD *)v10 + 5);
      v9[6] = *((_OWORD *)v10 + 6);
      v9 += 8;
      *(v9 - 1) = *((_OWORD *)v10 + 7);
      v10 += 32;
      --v7;
    }
    while ( v7 );
    *v9 = *(_OWORD *)v10;
    v9[1] = *((_OWORD *)v10 + 1);
    *((_DWORD *)v9 + 8) = v10[8];
    CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v15);
    v11 = v13;
    if ( v4 == 12 )
      v11 = 2;
    LODWORD(v13) = v11;
    WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v12);
  }
LABEL_44:
  if ( v5 )
    AsyncLogoff((PVOID)0x14);
}
