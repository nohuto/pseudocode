/*
 * XREFs of StateMachineRun @ 0x1400287C0
 * Callers:
 *     ?WlStateMachineRun@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140079B34 (-WlStateMachineRun@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     SignalManagerResetSignal @ 0x140028DF0 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x140028FD0 (SignalManagerWaitForSignal.c)
 *     SignalManagerGetSignal @ 0x140029110 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x1400292F0 (SignalManagerClearSignal.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x1400293B4 (StateMachineThreadContext_InitializeContextPool.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1400604C8 (WPP_SF_q.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v4; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CMachine *v9; // r10
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // ebx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  _BYTE *v16; // r15
  __int64 v17; // rax
  _DWORD *v18; // rax
  void *v19; // rcx
  CMachine *v20; // rcx
  __int64 v21; // r12
  CMachine *v22; // rbx
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r14
  _BYTE *v26; // r12
  __int64 v27; // rcx
  _BYTE *v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r14
  unsigned int v31; // ebx
  unsigned int j; // ebx
  _DWORD *v33; // r12
  int v34; // eax
  int v35; // eax
  HANDLE *v36; // rbx
  __int64 v37; // rdi
  _TP_WORK *v38; // rcx
  _RTL_CRITICAL_SECTION *v40; // rsi
  unsigned int *v41; // rbx
  __int64 v42; // r14
  __int64 v43; // r15
  __int64 v44; // rdx
  __int64 v45; // rbx
  DWORD LastError; // eax
  _BYTE *v47; // [rsp+30h] [rbp-D0h]
  int i; // [rsp+30h] [rbp-D0h]
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h]
  _BYTE *v51; // [rsp+48h] [rbp-B8h]
  _DWORD *v52; // [rsp+50h] [rbp-B0h]
  __int64 v53[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h]
  __int64 v55[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  _QWORD v58[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v59; // [rsp+B8h] [rbp-48h]
  __int64 v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+D0h] [rbp-30h]
  _BYTE v62[8]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hHandle[65]; // [rsp+E8h] [rbp-18h] BYREF

  v3 = qword_1400B7B70;
  v52 = a3;
  v50 = a2;
  v4 = -1;
  v55[0] = 0LL;
  v5 = 0;
  v55[1] = 0LL;
  v6 = 0;
  v56 = 0LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v54 = 0LL;
  v49 = -1LL;
  memset_0(v62, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v62);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v5);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 33LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
      LODWORD(v11) = v6 + 1;
LABEL_9:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( (_DWORD)v11 != 5 )
          v13 = v11;
        v11 = v13;
        v57 = v13;
        if ( !WaitForSingleObject(hHandle[13 * v13], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
          }
          goto LABEL_9;
        }
      }
      v14 = *(_OWORD *)v55;
      v15 = v56;
      v16 = &v62[104 * v11];
      v17 = v50;
      v47 = v16;
      v51 = v16 + 32;
      *((_QWORD *)v16 + 4) = v3;
      *((_QWORD *)v16 + 5) = v17;
      v18 = v52;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_DWORD *)v16 + 24) = v4;
      *(_OWORD *)(v16 + 72) = v14;
      *((_QWORD *)v16 + 11) = v15;
      if ( v18 )
        LODWORD(v18) = *v18;
      *((_DWORD *)v16 + 14) = (_DWORD)v18;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          (*(void (__fastcall **)(_BYTE *))(v10 + 8))(v16 + 32);
        }
        else
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v16);
          (*(void (__fastcall **)(_BYTE *))(v10 + 8))(v16 + 32);
        }
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v40 = *(_RTL_CRITICAL_SECTION **)v3;
        v41 = *(unsigned int **)(v10 + 40);
        v42 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v42 )
        {
          do
          {
            v43 = *v41;
            if ( *((_DWORD *)v40[1].OwningThread + v43) && (v41[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_5d65531830443082e86bcf7e0459223e_Traceguids,
                  (unsigned int)v43);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v40);
            }
            v41 += 3;
            --v42;
          }
          while ( v42 );
          v16 = v47;
        }
        RtlLeaveCriticalSection(v40);
      }
      v19 = (void *)*((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 2) = v10;
      if ( !ResetEvent(v19) )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, LastError);
      }
      v20 = WPP_GLOBAL_Control;
LABEL_20:
      *((_DWORD *)v16 + 6) = -1;
      if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v20 + 2), 36LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v16);
LABEL_23:
      v21 = v50;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v49 + 4, (__int64)v53);
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
          v22 = WPP_GLOBAL_Control;
        }
        v23 = HIDWORD(v49);
        v24 = *(_QWORD *)(v10 + 40);
        v25 = 12LL * HIDWORD(v49);
        if ( (*(_BYTE *)(v25 + v24 + 8) & 1) == 0 )
          break;
        memset_0(v58, 0, 0x48uLL);
        v44 = v24;
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v22 + 2), 39LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
          v44 = *(_QWORD *)(v10 + 40);
        }
        v59 = *(_OWORD *)v53;
        v58[0] = v3;
        v58[1] = v21;
        v58[2] = 0LL;
        v60 = v54;
        v61 = *(_DWORD *)(v25 + v44);
        v45 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v25 + v44 + 4));
        SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v25 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v25 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v45 + 8) )
        {
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            (*(void (__fastcall **)(_QWORD *))(v45 + 8))(v58);
          }
          else
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v58);
            (*(void (__fastcall **)(_QWORD *))(v45 + 8))(v58);
          }
        }
      }
      v26 = v51;
      if ( *(_QWORD *)(v10 + 24) )
      {
        v27 = *(_QWORD *)(v10 + 40);
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 )
        {
          v28 = v47;
          if ( *((_BYTE *)v22 + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)v22 + 2), 40LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v47);
            v27 = *(_QWORD *)(v10 + 40);
          }
        }
        else
        {
          v28 = v47;
        }
        *((_DWORD *)v28 + 25) = *(_DWORD *)(v27 + 12 * v23);
        (*(void (__fastcall **)(_BYTE *))(v10 + 24))(v26);
        v22 = WPP_GLOBAL_Control;
      }
      else
      {
        v28 = v47;
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v22 + 2), 41LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v28);
        WaitForSingleObject(*((HANDLE *)v28 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v49, (__int64)v55);
      v29 = (unsigned int)v49;
      if ( (_DWORD)v49 == -1 )
      {
        v29 = v23;
        *(_OWORD *)v55 = *(_OWORD *)v53;
        LODWORD(v49) = v23;
        v56 = v54;
      }
      v30 = 12 * v29;
      v31 = 0;
      for ( i = *(_DWORD *)(12 * v29 + *(_QWORD *)(v10 + 40)); v31 < *(_DWORD *)(v10 + 48); ++v31 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v31) != *(_DWORD *)(v30 + *(_QWORD *)(v10 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v33 = v52;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v30 + 4);
      if ( v52 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
            *((unsigned int *)v28 + 14));
        }
        *v33 = *((_DWORD *)v28 + 14);
      }
      v6 = v57;
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      v34 = *(_DWORD *)(v30 + *(_QWORD *)(v10 + 40));
      v4 = i;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = v34;
      v35 = *(_DWORD *)(v3 + 156);
      if ( v35 == 8 )
        v35 = 0;
      *(_DWORD *)(v3 + 156) = v35;
      if ( v5 == -1 )
      {
        v36 = hHandle;
        v37 = 5LL;
        do
        {
          v38 = (_TP_WORK *)*(v36 - 1);
          if ( v38 )
          {
            CloseThreadpoolWork(v38);
            *(v36 - 1) = 0LL;
          }
          if ( *v36 )
          {
            CloseHandle(*v36);
            *v36 = 0LL;
          }
          v36 += 13;
          --v37;
        }
        while ( v37 );
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v7);
  }
  return v8;
}
