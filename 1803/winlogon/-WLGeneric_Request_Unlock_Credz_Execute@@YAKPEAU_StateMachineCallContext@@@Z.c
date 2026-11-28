/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400135C8 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14003095C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14003B7E0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004F5D4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiRequestCredentials @ 0x14006B654 (WluiRequestCredentials.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  int v3; // edi
  CSession *v4; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v6; // r8d
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  const void *v11; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12; // [rsp+40h] [rbp-68h]
  void *v13; // [rsp+48h] [rbp-60h]
  __int128 v14; // [rsp+50h] [rbp-58h]
  __int64 v15; // [rsp+60h] [rbp-48h]
  __int128 v16; // [rsp+70h] [rbp-38h] BYREF
  __int64 v17; // [rsp+80h] [rbp-28h]
  int v18; // [rsp+B0h] [rbp+8h] BYREF
  int v19; // [rsp+B8h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v18 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    v3 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_140090C19 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_140090C19 = 0;
  if ( *(_DWORD *)(v2 + 44) == -1073741276 || *(_DWORD *)(v2 + 44) == -1073741714 && *(_DWORD *)(v2 + 48) == -1073741711 )
    v3 |= 2u;
  if ( CSession::IsLogonFromUnlockEnabled(v4, (void *)v2) )
    v3 |= 8u;
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v14 = 0uLL;
    v15 = 0LL;
    v16 = 0uLL;
    v17 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (void *)v2, 0);
    ToSetTimeout(LogonDialogTimeout, &v16);
    v7 = WluiRequestCredentials(1, v3, v6, (unsigned int)&v11, (__int64)&v18);
    ToResetTimeout();
    if ( v7 )
      break;
    v8 = v18;
    if ( !v18 )
    {
      v7 = CGlobalStore::SetCredentials(*(HANDLE **)v2, &v11);
      memset(v13, 0, (unsigned int)v12);
      MemoryFree(v13);
      break;
    }
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v18);
      v8 = v18;
    }
    v18 = v8 | 0x10000;
    v9 = HandlePowerRequestFromLogonUI(v2, v8 | 0x10000u, 1LL, &v19);
    if ( v9
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v18);
    }
    if ( v9 || v19 )
    {
      v7 = 1223;
      break;
    }
    while ( v9 < 0x19 )
    {
      if ( !*((_DWORD *)a1 + 6) )
      {
        v7 = 995;
        goto LABEL_37;
      }
      Sleep(0x12Cu);
      ++v9;
    }
  }
LABEL_37:
  if ( *(_DWORD *)(v2 + 44) == -1073741276 || *(_DWORD *)(v2 + 44) == -1073741714 && *(_DWORD *)(v2 + 48) == -1073741711 )
    *(_DWORD *)(v2 + 48) = 0;
  if ( v7 )
  {
    if ( v7 != 995 )
    {
      if ( v7 != 1223
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
          v7);
      }
      return WlStateMachineSetSignal(0x24u, 0LL);
    }
  }
  else
  {
    v7 = WlStateMachineSetSignal(0x23u, 0LL);
    CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
  }
  return v7;
}
