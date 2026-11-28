/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002FAA0
 * Callers:
 *     I_WMsgkSendPSPMessage @ 0x14002FA00 (I_WMsgkSendPSPMessage.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14002FC48 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14002FD24 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_lllll @ 0x140056554 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  CSession *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  int v16; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  struct _StateMachineSignalData *v20; // rdx
  __int64 v21; // rcx
  DWORD v22; // eax
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  __int64 v25; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v26; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]
  __int64 v28; // [rsp+68h] [rbp-8h]
  unsigned int v29; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      89LL,
      &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v8 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_18;
    v19 = 90LL;
    goto LABEL_93;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_18;
    v19 = 91LL;
    goto LABEL_93;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 92LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    v27 = *(_QWORD *)a2;
    WlStateMachineSetSignal(6LL, (struct _StateMachineSignalData *)&v26);
    goto LABEL_18;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v29 = 0;
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 95LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    WlInactivityGetEASSettings(v8, &v29);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v29);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v29) && qword_140099CB8 )
    {
      if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 97LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      v21 = 32LL;
LABEL_71:
      v20 = 0LL;
LABEL_72:
      WlStateMachineSetSignal(v21, v20);
      goto LABEL_18;
    }
    if ( v8 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_18;
    v19 = 98LL;
LABEL_93:
    WPP_SF_(*((_QWORD *)v8 + 2), v19, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    goto LABEL_18;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 94LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    WMsgDisplayOffHandler(0);
    goto LABEL_18;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v18 = v14 - 765;
    if ( v18 && v18 != 5 )
      return 1LL;
    if ( v8 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
    {
LABEL_18:
      *a4 = 0;
      return 1LL;
    }
    v19 = 93LL;
    goto LABEL_93;
  }
  v29 = 0;
  if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 99LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
  WlInactivityGetEASSettings(v8, &v29);
  v8 = WPP_GLOBAL_Control;
  v15 = v29;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v29);
    v8 = WPP_GLOBAL_Control;
  }
  v16 = *((_DWORD *)a2 + 1);
  if ( v16 == 5 )
  {
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
    {
LABEL_16:
      if ( v8 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_18;
      v19 = 107LL;
      goto LABEL_93;
    }
    byte_14009AADC = 1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v8 + 2), 101LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v24 = *(_QWORD *)a2;
    if ( (g_fLockConsoleOnWake || v15) && qword_140099CB8 )
    {
      if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 102LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
      v26 = a3;
      LODWORD(v27) = 5;
      WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v23);
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v26);
      g_fNeedLockIgnoreEvent = 1;
      return 0LL;
    }
    v20 = (struct _StateMachineSignalData *)&v23;
    v21 = 4LL;
    goto LABEL_72;
  }
  if ( v16 == 1 )
  {
    if ( *(_DWORD *)a2 || (*((_BYTE *)a2 + 8) & 8) != 0 || !byte_14009AADC )
      goto LABEL_16;
    byte_14009AADC = 0;
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 103LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    v21 = 5LL;
    goto LABEL_71;
  }
  if ( (unsigned int)(v16 - 2) > 2 || *(_DWORD *)a2 != 2 )
    goto LABEL_16;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v8 + 2), 104LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !g_fLockConsoleOnWake && !v15 || !qword_140099CB8 )
  {
    if ( *((_DWORD *)qword_140099CB0 + 68) )
    {
      v22 = WaitForSingleObject(*((HANDLE *)qword_140099CB0 + 35), 0x7D0u);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids, v22);
      }
    }
    goto LABEL_18;
  }
  if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_0e18f7156a423de5440010e498c4b5ff_Traceguids);
  v26 = a3;
  LODWORD(v27) = 4;
  g_fNeedLockIgnoreEvent = 1;
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v26);
  return 0LL;
}
