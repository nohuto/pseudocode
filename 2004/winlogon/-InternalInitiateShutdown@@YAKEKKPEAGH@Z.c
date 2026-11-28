/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400858C8
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016270 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017C90 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140018640 (WinMain.c)
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006D57C (-PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140085640 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     IsInitiateShutdownWPresent @ 0x14003A83C (IsInitiateShutdownWPresent.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069C40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     MyRtlAdjustPrivilege @ 0x14008EDDC (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall InternalInitiateShutdown(char a1, DWORD a2, DWORD a3, WCHAR *a4, int a5)
{
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  NTSTATUS v13; // edi
  ULONG v14; // edi
  __int64 v15; // r8
  DWORD v16; // eax
  CSession *v17; // rcx
  int v18; // eax
  _BYTE v19[4]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v20; // [rsp+34h] [rbp-24h]

  v19[0] = 0;
  if ( !IsInitiateShutdownWPresent() )
    return 50LL;
  WLEventWrite(&WLEvt_InitiateShutdown_Start, a2);
  LOBYTE(v10) = a1;
  LOBYTE(v11) = 1;
  v12 = MyRtlAdjustPrivilege(19LL, v11, v10, v19);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v16 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v14 = v16;
    v20 = v16;
    if ( v16 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
          v16);
        v17 = WPP_GLOBAL_Control;
      }
      if ( a5 )
      {
        if ( v17 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) )
          WPP_SF_(*((_QWORD *)v17 + 2), 0x1Au, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        v12);
    }
    v14 = RtlNtStatusToDosError(v13);
    v20 = v14;
  }
  if ( !v19[0] )
  {
    LOBYTE(v15) = a1;
    v18 = MyRtlAdjustPrivilege(19LL, 0LL, v15, v19);
    if ( v18 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        v18);
    }
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Stop, v14);
  return v14;
}
