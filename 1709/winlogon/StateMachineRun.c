/*
 * XREFs of StateMachineRun @ 0x14000E9E0
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140007890 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14000CF40 (StateMachineThreadContext_InitializeContextPool.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D070 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D100 (-WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D1F0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D240 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D290 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D440 (-WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerResetSignal @ 0x14000F0B0 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x14000F280 (SignalManagerWaitForSignal.c)
 *     SignalManagerGetSignal @ 0x14000F3B0 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x14000F5A0 (SignalManagerClearSignal.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000F670 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B980 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14002E688 (StateMachineThreadContext_FreeContextPool.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int i; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CSession *v9; // r10
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // ebx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char *v16; // r15
  _DWORD *v17; // rax
  void *v18; // rcx
  CSession *v19; // rcx
  __int64 v20; // r12
  CSession *v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rsi
  char *v24; // r15
  void (__fastcall *v25)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 j; // rbx
  _DWORD *v31; // r12
  _RTL_CRITICAL_SECTION *v33; // rsi
  unsigned int *v34; // rbx
  __int64 v35; // r14
  __int64 v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rbx
  void (__fastcall *v39)(struct _StateMachineCallContext *); // rax
  void (__fastcall *v40)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v41; // rcx
  DWORD LastError; // eax
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+38h] [rbp-C8h]
  char *v45; // [rsp+40h] [rbp-C0h]
  _DWORD *v46; // [rsp+48h] [rbp-B8h]
  __int64 v47[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  _QWORD v52[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  int v55; // [rsp+D0h] [rbp-30h]
  char v56[8]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hHandle[65]; // [rsp+E8h] [rbp-18h]

  v3 = qword_14009A5B8;
  v46 = a3;
  v44 = a2;
  i = -1;
  v49[0] = 0LL;
  v5 = 0;
  v49[1] = 0LL;
  v6 = 0;
  v50 = 0LL;
  v47[0] = 0LL;
  v47[1] = 0LL;
  v48 = 0LL;
  v43 = -1LL;
  memset_0(v56, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v56);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v5);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 33LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      LODWORD(v11) = v6 + 1;
LABEL_9:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( (_DWORD)v11 != 5 )
          v13 = v11;
        v11 = v13;
        v51 = v13;
        if ( !WaitForSingleObject(hHandle[13 * v13], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          }
          goto LABEL_9;
        }
      }
      v14 = *(_OWORD *)v49;
      v15 = v50;
      v16 = &v56[104 * v11];
      v45 = v16;
      *((_QWORD *)v16 + 5) = v44;
      v17 = v46;
      *((_QWORD *)v16 + 4) = v3;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_DWORD *)v16 + 24) = i;
      *(_OWORD *)(v16 + 72) = v14;
      *((_QWORD *)v16 + 11) = v15;
      if ( v17 )
        *((_DWORD *)v16 + 14) = *v17;
      else
        *((_DWORD *)v16 + 14) = 0;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v16);
        }
        v40 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 8);
        if ( v40 == WLGeneric_Logon_Checking_LastLogonPolicy_Enter )
        {
          WLGeneric_Logon_Checking_LastLogonPolicy_Enter((struct _StateMachineCallContext *)(v16 + 32));
        }
        else
        {
          v41 = (struct _StateMachineCallContext *)(v16 + 32);
          if ( v40 == WLGeneric_Unlock_Checking_LastLogonPolicy_Enter )
            WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(v41);
          else
            v40(v41);
        }
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v33 = *(_RTL_CRITICAL_SECTION **)v3;
        v34 = *(unsigned int **)(v10 + 40);
        v35 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v35 )
        {
          do
          {
            v36 = *v34;
            if ( *((_DWORD *)v33[1].OwningThread + v36) && (v34[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
                  (unsigned int)v36);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v33);
            }
            v34 += 3;
            --v35;
          }
          while ( v35 );
          v16 = v45;
        }
        RtlLeaveCriticalSection(v33);
      }
      v18 = (void *)*((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 2) = v10;
      if ( !ResetEvent(v18) )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, LastError);
      }
      v19 = WPP_GLOBAL_Control;
LABEL_20:
      *((_DWORD *)v16 + 6) = -1;
      if ( v19 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v19 + 2), 36LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v16);
LABEL_23:
      v20 = v44;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v43 + 4, (__int64)v47);
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          v21 = WPP_GLOBAL_Control;
        }
        v22 = HIDWORD(v43);
        v23 = 12LL * HIDWORD(v43);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + v23 + 8) & 1) == 0 )
          break;
        memset_0(v52, 0, 0x48uLL);
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v21 + 2), 39LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        v37 = *(_QWORD *)(v10 + 40);
        v53 = *(_OWORD *)v47;
        v52[0] = v3;
        v52[1] = v20;
        v52[2] = 0LL;
        v54 = v48;
        v55 = *(_DWORD *)(v37 + v23);
        v38 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v37 + v23 + 4));
        SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v23 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v23 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v38 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v52);
          }
          v39 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v38 + 8);
          if ( v39 == WLGeneric_DwmControl_Enter )
          {
            WLGeneric_DwmControl_Enter((struct _StateMachineCallContext *)v52);
          }
          else if ( v39 == WLGeneric_DelayedSwitchDesktop_Enter )
          {
            WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)v52);
          }
          else
          {
            v39((struct _StateMachineCallContext *)v52);
          }
        }
      }
      v24 = v45;
      if ( *(_QWORD *)(v10 + 24) )
      {
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v21 + 2), 40LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v45);
        *((_DWORD *)v24 + 25) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 12 * v22);
        v25 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 24);
        if ( v25 == WLGeneric_NotifyCreateSession_Exit )
        {
          WLGeneric_NotifyCreateSession_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_Start_Exit )
        {
          WLGeneric_Start_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_ShellStartup_Exit )
        {
          WLGeneric_ShellStartup_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_NotifyLogon_Exit )
        {
          WLGeneric_NotifyLogon_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else
        {
          v26 = (struct _StateMachineCallContext *)(v24 + 32);
          if ( v25 == WLGeneric_MPRLogonNotify_Exit )
            WLGeneric_MPRLogonNotify_Exit(v26);
          else
            v25(v26);
          v21 = WPP_GLOBAL_Control;
        }
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v21 + 2), 41LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v24);
        WaitForSingleObject(*((HANDLE *)v24 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v43, (__int64)v49);
      v27 = (unsigned int)v43;
      if ( (_DWORD)v43 == -1 )
      {
        v27 = v22;
        *(_OWORD *)v49 = *(_OWORD *)v47;
        LODWORD(v43) = v22;
        v50 = v48;
      }
      v28 = 0LL;
      v29 = 12 * v27;
      for ( i = *(_DWORD *)(12 * v27 + *(_QWORD *)(v10 + 40));
            (unsigned int)v28 < *(_DWORD *)(v10 + 48);
            v28 = (unsigned int)(v28 + 1) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4 * v28) != *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v3 + 24); j = (unsigned int)(j + 1) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v31 = v46;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v29 + 4);
      if ( v46 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids,
            *((unsigned int *)v24 + 14));
        }
        *v31 = *((_DWORD *)v24 + 14);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40));
      if ( *(_DWORD *)(v3 + 156) == 8 )
        *(_DWORD *)(v3 + 156) = 0;
      v6 = v51;
      if ( v5 == -1 )
      {
        StateMachineThreadContext_FreeContextPool(v56);
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v7);
  }
  return v8;
}
