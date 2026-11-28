/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053F20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140014D68 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_lllll @ 0x14001BFCC (WPP_SF_lllll.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140052A80 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 */

__int64 __fastcall WMsgPSPHandler(int a1, struct tagPOWERSTATEPARAMS *a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine *v8; // rcx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned __int16 v16; // dx
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // eax
  int v20; // r8d
  struct _StateMachineSignalData *v22; // rdx
  __int64 v23; // rcx
  DWORD v24; // eax
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v28; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h]
  unsigned int v31; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x59u,
      (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
      a1);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_115;
    v16 = 90;
    goto LABEL_114;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_115;
    v16 = 91;
    goto LABEL_114;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x5Cu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    v29 = *(_QWORD *)a2;
    WlStateMachineSetSignal(6LL, (struct _StateMachineSignalData *)&v28);
    goto LABEL_115;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v31 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x5Fu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    WlInactivityGetEASSettings(v8, &v31);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        v31);
      v8 = WPP_GLOBAL_Control;
    }
    if ( !g_fLockConsoleOnWake && !v31 || !qword_140090F88 )
    {
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
        goto LABEL_115;
      v16 = 98;
      goto LABEL_114;
    }
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x61u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    v23 = 33LL;
    goto LABEL_51;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x5Eu, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    WMsgDisplayOffHandler(0LL);
    goto LABEL_115;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v31 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x63u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    WlInactivityGetEASSettings(v8, &v31);
    v8 = WPP_GLOBAL_Control;
    v17 = v31;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x64u,
        (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
        v31);
      v8 = WPP_GLOBAL_Control;
    }
    v18 = *((_DWORD *)a2 + 1);
    if ( v18 == 5 )
    {
      if ( *(_DWORD *)a2 == 2 && (*((_BYTE *)a2 + 8) & 8) == 0 )
      {
        byte_140091D68 = 1;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v19 = 2;
        v20 = 5;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v8 + 2), 0x65u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
          v19 = *(_DWORD *)a2;
          v20 = *((_DWORD *)a2 + 1);
          v8 = WPP_GLOBAL_Control;
        }
        v26 = __PAIR64__(v20, v19);
        if ( (g_fLockConsoleOnWake || v17) && qword_140090F88 )
        {
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
            WPP_SF_(*((_QWORD *)v8 + 2), 0x66u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
          v28 = a3;
          LODWORD(v29) = 5;
          WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v25);
          WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v28);
          g_fNeedLockIgnoreEvent = 1;
          return 0LL;
        }
        v22 = (struct _StateMachineSignalData *)&v25;
        v23 = 4LL;
LABEL_52:
        WlStateMachineSetSignal(v23, v22);
        goto LABEL_115;
      }
LABEL_72:
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_115;
      v16 = 107;
      goto LABEL_114;
    }
    if ( v18 != 1 )
    {
      if ( (unsigned int)(v18 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v8 + 2), 0x68u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
          v8 = WPP_GLOBAL_Control;
        }
        if ( !g_fLockConsoleOnWake && !v17 || !qword_140090F88 )
        {
          if ( *((_DWORD *)qword_140090F80 + 70) )
          {
            v24 = WaitForSingleObject(*((HANDLE *)qword_140090F80 + 36), 0x7D0u);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x6Au,
                (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids,
                v24);
            }
          }
          goto LABEL_115;
        }
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x69u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
        v28 = a3;
        LODWORD(v29) = 4;
        g_fNeedLockIgnoreEvent = 1;
        WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v28);
        return 0LL;
      }
      goto LABEL_72;
    }
    if ( *(_DWORD *)a2 || (*((_BYTE *)a2 + 8) & 8) != 0 || !byte_140091D68 )
      goto LABEL_72;
    byte_140091D68 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x67u, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
    v23 = 5LL;
LABEL_51:
    v22 = 0LL;
    goto LABEL_52;
  }
  v15 = v14 - 765;
  if ( v15 && v15 != 5 )
    return 1LL;
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
  {
    v16 = 93;
LABEL_114:
    WPP_SF_(*((_QWORD *)v8 + 2), v16, (__int64)&WPP_99c27a2ce98d3bf09558335f20b63afa_Traceguids);
  }
LABEL_115:
  *a4 = 0;
  return 1LL;
}
