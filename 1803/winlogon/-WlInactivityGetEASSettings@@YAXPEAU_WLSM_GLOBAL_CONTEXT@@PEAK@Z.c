/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140014D68
 * Callers:
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14001589C (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14001BBBC (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14003C6C0 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140052A80 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053F20 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140064084 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400665C8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Policies; // eax
  __int64 *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  struct _tagEASPolicy *v8; // r14
  __int64 v9; // r15
  unsigned int *v10; // rsi
  CMachine *v11; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+64h] [rbp+Ch]
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct _tagEASPolicy *v16; // [rsp+70h] [rbp+18h] BYREF

  v14 = HIDWORD(a1);
  v16 = 0LL;
  v2 = 0;
  v15 = 0;
  v13 = 0;
  *a2 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v13, &v16);
  if ( Policies >= 0 )
  {
    v8 = v16;
    if ( v13 )
    {
      v9 = v13;
      v10 = (unsigned int *)((char *)v16 + 16);
      v11 = WPP_GLOBAL_Control;
      do
      {
        if ( *(v10 - 4) == 7 && *((_WORD *)v10 - 4) == 19 )
        {
          v2 = *v10;
          if ( v11 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v11 + 7) & 0x20000) != 0
            && *((_BYTE *)v11 + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)v11 + 2), 0x10u, (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids, v2);
            v11 = WPP_GLOBAL_Control;
          }
        }
        v10 += 8;
        --v9;
      }
      while ( v9 );
    }
    _FreePolicies(v13, v8);
  }
  else if ( Policies == -1073283051 )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v6 = 14;
      v7 = -1073283051;
LABEL_11:
      WPP_SF_d(v5[2], v6, (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids, v7);
    }
  }
  else
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v6 = 15;
      v7 = Policies;
      goto LABEL_11;
    }
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    &v15);
  if ( v2 )
  {
    v12 = v15;
    if ( v15 )
    {
      if ( v2 <= v15 )
        v12 = v2;
    }
    else
    {
      v12 = v2;
    }
  }
  else
  {
    v12 = 0;
    if ( v15 )
      v12 = v15;
  }
  *a2 = v12;
}
