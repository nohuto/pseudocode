/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140033130
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140033220 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14003526C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14005FC60 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140065ED8 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140073208 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140009D70 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000E0D0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400354BC (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  int Policies; // eax
  CMachine *v5; // rcx
  unsigned int v6; // ecx
  struct _tagEASPolicy *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int *v11; // rsi
  CMachine *v12; // rcx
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
    v7 = v16;
    if ( v13 )
    {
      v10 = v13;
      v11 = (unsigned int *)((char *)v16 + 16);
      v12 = WPP_GLOBAL_Control;
      do
      {
        if ( *(v11 - 4) == 7 && *((_WORD *)v11 - 4) == 19 )
        {
          v2 = *v11;
          if ( v12 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x20000) != 0
            && *((_BYTE *)v12 + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)v12 + 2), 16LL, &WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v2);
            v12 = WPP_GLOBAL_Control;
          }
        }
        v11 += 8;
        --v10;
      }
      while ( v10 );
    }
    _FreePolicies(v13, v7);
  }
  else if ( Policies == -1073283051 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = 14LL;
      v9 = 3221684245LL;
LABEL_17:
      WPP_SF_d(*((_QWORD *)v5 + 2), v8, &WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v9);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = 15LL;
      v9 = (unsigned int)Policies;
      goto LABEL_17;
    }
  }
  CMachine::RegQueryDWORD(
    v5,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v15);
  if ( v2 )
  {
    v6 = v15;
    if ( v15 )
    {
      if ( v2 <= v15 )
        v6 = v2;
    }
    else
    {
      v6 = v2;
    }
  }
  else
  {
    v6 = 0;
    if ( v15 )
      v6 = v15;
  }
  *a2 = v6;
}
