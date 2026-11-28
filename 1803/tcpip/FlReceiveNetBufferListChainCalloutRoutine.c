/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0015AA0
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C0198190 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C0015C20 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0034100 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01A935C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01A93CC (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpTraceNblChainOobInfo @ 0x1C01A9514 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 *v5; // rdi
  _DWORD *v6; // rdx
  __int64 v7; // rbx
  int v8; // r15d
  int v9; // esi
  bool v10; // r13
  ULONG v11; // eax
  ULONG v12; // r14d
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r14d
  __int64 *v16; // r14
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE *DataBuffer; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *v22; // rax
  __int64 **v23; // rdx
  __int64 **v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rax
  PVOID v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdi
  char v32; // [rsp+40h] [rbp-C0h]
  _DWORD *v33; // [rsp+48h] [rbp-B8h]
  __int64 *v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Count; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  char Storage[96]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = Parameter[5];
  v5 = (__int64 *)Parameter[1];
  v6 = (_DWORD *)Parameter[3];
  v7 = *Parameter;
  v8 = *((_DWORD *)Parameter + 8);
  v9 = *((_DWORD *)Parameter + 5);
  v34 = v5;
  v33 = v6;
  v35 = v4;
  v10 = KeGetCurrentIrql() >= 2u;
  if ( (dword_1C01E9F18 & 0x100) != 0 )
  {
    LOBYTE(v6) = 1;
    FlpTraceNblChainOobInfo(v5, v6, a3, a4);
    LODWORD(v6) = (_DWORD)v33;
  }
  if ( (v8 & 2) != 0 || *(_DWORD *)(v7 + 216) )
    goto LABEL_13;
  v37 = v5;
  v11 = FlpValidateNetBufferListChain(v7, v10, &v34);
  v9 -= v11;
  v12 = v11;
  if ( !v11 )
    goto LABEL_11;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 72), v11) )
  {
    LODWORD(v6) = (_DWORD)v33;
    *v33 += v12;
    v15 = 0;
    if ( Fl6tTeredoShuntReadWrite )
    {
      v38 = 0LL;
      v39 = &v38;
      v41 = (__int64 *)&v40;
      v40 = 0LL;
      if ( v5 )
      {
        do
        {
          v32 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v5[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v32 = 1;
            ++v15;
          }
          v22 = v39;
          v23 = &v39;
          if ( !v32 )
            v22 = v41;
          *v22 = (__int64)v5;
          v24 = &v41;
          if ( v32 )
            v24 = &v39;
          *v24 = v5;
          v25 = v5;
          v5 = (__int64 *)*v5;
          *v25 = 0LL;
        }
        while ( v5 );
        LODWORD(v4) = v35;
        if ( v15 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v26 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface
                                                                                         + 4)
                                                                                       + 520LL))(
                    v7,
                    FlTeredoInterface,
                    v38,
                    0LL,
                    v15,
                    v8);
            v27 = FlTeredoInterface;
            v28 = v26;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v27);
            *v41 = v28;
          }
          else
          {
            LOBYTE(v23) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v38, v23, v20, v21);
          }
        }
        LODWORD(v6) = (_DWORD)v33;
      }
      v5 = v40;
      v37 = v40;
    }
    if ( !v5 )
      goto LABEL_12;
    if ( *(_DWORD *)(v7 + 1336) )
    {
      do
      {
        FlpSplitNetBufferListChainByIsolationId(
          v7,
          (unsigned int)&v37,
          v10,
          (unsigned int)&v35,
          (__int64)&Count,
          (__int64)&v42);
        v31 = v42;
        if ( v42 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 304LL) + 8LL) + 72LL))(
            *(_QWORD *)(v42 + 80),
            v35);
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v31 + 32), Count);
        }
        else
        {
          NetioDereferenceNetBufferListChain(v35, v10, v29, v30);
        }
      }
      while ( v37 );
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 304LL) + 8LL) + 72LL))(
        *(_QWORD *)(v7 + 208),
        v5);
    }
LABEL_11:
    LODWORD(v6) = (_DWORD)v33;
LABEL_12:
    LODWORD(v5) = (_DWORD)v34;
LABEL_13:
    if ( v9 )
      FlpReceiveNonPreValidatedNetBufferListChain(v7, (_DWORD)v5, v4, (_DWORD)v6, v8);
    return;
  }
  v16 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
      *(unsigned int *)(v7 + 936));
  }
  if ( v5 )
  {
    do
    {
      if ( v4 )
        NetioUpdateNetBufferListContext(v16, FlpCompleteNdisNetBufferListChain, v7);
      WfpNblInfoClearFlags(v16, 1LL, v13, v14);
      v16 = (__int64 *)*v16;
    }
    while ( v16 );
  }
  NetioDereferenceNetBufferListChain(v5, v10, v13, v14);
  if ( v34 )
  {
    if ( v4 )
      FlpNdisReturnNetBufferListsWrapper(v7, v34, v10);
    else
      NetioDereferenceNetBufferListChain(v34, v10, v17, v18);
  }
}
