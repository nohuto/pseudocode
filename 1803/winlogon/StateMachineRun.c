/*
 * XREFs of StateMachineRun @ 0x1400682A0
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 *     StateMachineHandleCallTransition @ 0x14006819C (StateMachineHandleCallTransition.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x1400688EC (StateMachineThreadContext_FreeContextPool.c)
 *     StateMachineThreadContext_GetFreeContext @ 0x14006893C (StateMachineThreadContext_GetFreeContext.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x1400689F0 (StateMachineThreadContext_InitializeContextPool.c)
 *     SignalManagerGetSignal @ 0x1400690D0 (SignalManagerGetSignal.c)
 *     SignalManagerResetSignal @ 0x1400693E0 (SignalManagerResetSignal.c)
 *     SignalManagerValidateNoSignals @ 0x140069808 (SignalManagerValidateNoSignals.c)
 *     SignalManagerWaitForSignal @ 0x1400698D8 (SignalManagerWaitForSignal.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // r15
  int i; // r13d
  int *v5; // r12
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  CMachine *v11; // r10
  __int64 v12; // rdi
  __int64 FreeContext; // rax
  __int128 v14; // xmm0
  __int64 v15; // r14
  __int64 v16; // xmm1_8
  int v17; // eax
  void (__fastcall *v18)(__int64); // rdx
  void *v19; // rcx
  DWORD LastError; // eax
  __int64 v21; // r14
  CMachine *v22; // rbx
  __int64 v23; // r13
  __int64 v24; // rsi
  __int64 v25; // r12
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r12
  unsigned int v31; // ebx
  unsigned int j; // ebx
  int *v33; // rbx
  int v34; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h]
  int *v38; // [rsp+48h] [rbp-B8h]
  __int64 v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  __int64 v41[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  _QWORD v44[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+D0h] [rbp-30h]
  _BYTE v48[528]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = qword_1400916D0;
  v38 = a3;
  v35 = -1LL;
  i = -1;
  v37 = a2;
  v5 = a3;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v42 = 0LL;
  v39[0] = 0LL;
  v6 = 0;
  v39[1] = 0LL;
  v40 = 0LL;
  v36 = 0;
  memset_0(v48, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v48);
  v9 = v7;
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
        v7);
    }
    return v9;
  }
  else
  {
    do
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
          v6);
        v11 = WPP_GLOBAL_Control;
      }
      v12 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v6);
      if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v11 + 2), 0x21u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
      FreeContext = StateMachineThreadContext_GetFreeContext(v48, v8, &v36);
      v14 = *(_OWORD *)v41;
      v15 = FreeContext;
      v16 = v42;
      *(_QWORD *)(FreeContext + 32) = v3;
      v43 = FreeContext;
      *(_QWORD *)(FreeContext + 40) = v37;
      *(_QWORD *)(FreeContext + 48) = 0LL;
      *(_DWORD *)(FreeContext + 96) = i;
      *(_OWORD *)(FreeContext + 72) = v14;
      *(_QWORD *)(FreeContext + 88) = v16;
      if ( v5 )
        v17 = *v5;
      else
        v17 = 0;
      *(_DWORD *)(v15 + 56) = v17;
      if ( *(_QWORD *)(v12 + 8) )
      {
        v18 = *(void (__fastcall **)(__int64))(v12 + 8);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x22u,
            (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
            v15);
          v18 = *(void (__fastcall **)(__int64))(v12 + 8);
        }
        v18(v15 + 32);
      }
      if ( *(_QWORD *)(v12 + 16) )
      {
        if ( !*(_QWORD *)(v12 + 24) )
          SignalManagerValidateNoSignals(*(PRTL_CRITICAL_SECTION *)v3);
        v19 = *(void **)(v15 + 8);
        *(_QWORD *)(v15 + 16) = v12;
        if ( !ResetEvent(v19)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x23u,
            (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
            LastError);
        }
        *(_DWORD *)(v15 + 24) = -1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
        }
        SubmitThreadpoolWork(*(PTP_WORK *)v15);
      }
      v21 = v37;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v35 + 4, (__int64)v39);
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
          v22 = WPP_GLOBAL_Control;
        }
        v23 = HIDWORD(v35);
        v24 = *(_QWORD *)(v12 + 40);
        v25 = 3LL * HIDWORD(v35);
        if ( (*(_BYTE *)(v24 + 12LL * HIDWORD(v35) + 8) & 1) == 0 )
          break;
        memset_0(v44, 0, 0x48uLL);
        v26 = v24;
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v22 + 2), 0x27u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids);
          v26 = *(_QWORD *)(v12 + 40);
        }
        v44[2] = 0LL;
        v45 = *(_OWORD *)v39;
        v44[0] = v3;
        v44[1] = v21;
        v46 = v40;
        v47 = *(_DWORD *)(v26 + 4 * v25);
        StateMachineHandleCallTransition(v3, (__int64)v44, v12, v23);
      }
      v27 = v43;
      if ( *(_QWORD *)(v12 + 24) )
      {
        v28 = *(_QWORD *)(v12 + 40);
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)v22 + 2), 0x28u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v43);
          v28 = *(_QWORD *)(v12 + 40);
        }
        *(_DWORD *)(v27 + 100) = *(_DWORD *)(v28 + 12 * v23);
        (*(void (__fastcall **)(__int64))(v12 + 24))(v27 + 32);
        v22 = WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(v12 + 16) )
      {
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v22 + 2), 0x29u, (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, v27);
        WaitForSingleObject(*(HANDLE *)(v27 + 8), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v35, (__int64)v41);
      v29 = (unsigned int)v35;
      if ( (_DWORD)v35 == -1 )
      {
        v29 = v23;
        *(_OWORD *)v41 = *(_OWORD *)v39;
        LODWORD(v35) = v23;
        v42 = v40;
      }
      v30 = 3 * v29;
      v31 = 0;
      for ( i = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 12 * v29); v31 < *(_DWORD *)(v12 + 48); ++v31 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v12 + 56) + 4LL * v31) != *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v30) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v33 = v38;
      v6 = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 4 * v30 + 4);
      if ( v38 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids,
            *(_DWORD *)(v27 + 56));
        }
        *v33 = *(_DWORD *)(v27 + 56);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v6;
      v8 = *(_QWORD *)(v12 + 40);
      *(_DWORD *)(v3 + 12 * (*(unsigned int *)(v3 + 156) + 5LL)) = *(_DWORD *)(v8 + 4 * v30);
      v5 = v33;
      v34 = ++*(_DWORD *)(v3 + 156);
      if ( v34 == 8 )
        v34 = 0;
      *(_DWORD *)(v3 + 156) = v34;
    }
    while ( v6 != -1 );
    StateMachineThreadContext_FreeContextPool(v48, v8, 0LL);
    return 0LL;
  }
}
