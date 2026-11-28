/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14001161C
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011B30 (-WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011BE0 (-WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011C80 (-WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400135C8 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x14006B494 (WluiReleaseContext.c)
 *     WluiRequestCredentials @ 0x14006B654 (WluiRequestCredentials.c)
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rdi
  BOOL v4; // esi
  BOOL v5; // ebx
  int IsBoundToConsole; // eax
  __int64 v7; // rcx
  int v8; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  void *v15; // [rsp+48h] [rbp-50h]
  __int128 v16; // [rsp+50h] [rbp-48h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  __int128 v18; // [rsp+70h] [rbp-28h] BYREF
  __int64 v19; // [rsp+80h] [rbp-18h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3) != 0;
  v16 = 0uLL;
  v17 = 0LL;
  if ( a2 || (IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16)), v7 = 30000LL, IsBoundToConsole) )
    v7 = 120000LL;
  v18 = v16;
  v19 = v17;
  ToSetTimeout(v7, &v18);
  v9 = WluiRequestCredentials(2, v5, v8, (unsigned int)&v13, 0LL);
  ToResetTimeout();
  if ( !v9 && (_DWORD)v14 )
  {
    v9 = CGlobalStore::SetCredentials(*(CGlobalStore **)v3, (struct _CRED_PROV_CREDENTIAL *)&v13);
    memset(v15, 0, (unsigned int)v14);
    MemoryFree(v15);
  }
  if ( v9 )
  {
    if ( v9 == 995 )
      goto LABEL_19;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_ba814c4f05713f33e2e67a431e7fb372_Traceguids, v9);
    }
    v10 = WlStateMachineSetSignal(0x24u, 0LL);
    v4 = a2 != 0;
  }
  else
  {
    v11 = 35;
    if ( !(_DWORD)v14 )
      v11 = 43;
    v10 = WlStateMachineSetSignal(v11, 0LL);
  }
  v9 = v10;
LABEL_19:
  if ( v4 )
    WluiReleaseContext();
  return v9;
}
