/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0067620
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B5930 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C00677A0 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0067FC0 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpLogPacketDiscard @ 0x1C00D4788 (FlpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C018B240 (NetioEtwTraceNblOobInfo.c)
 *     FlpDestroyInterface @ 0x1C01B00E4 (FlpDestroyInterface.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C4D8C (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C4E00 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2)
{
  __int64 v2; // r15
  _QWORD *v3; // rdi
  _DWORD *v4; // r13
  __int64 v5; // rbx
  int v6; // r14d
  int v7; // esi
  bool v8; // r12
  ULONG v9; // eax
  ULONG v10; // edi
  int v11; // r8d
  int v12; // edi
  __int64 *v13; // rdx
  __int64 *v14; // r14
  __int64 *v15; // rsi
  __int64 *v16; // r15
  _BYTE *DataBuffer; // rax
  int v18; // r8d
  __int64 *v19; // rax
  __int64 **v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  PVOID v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  int v26; // r8d
  __int64 v27; // rdi
  char v28; // [rsp+40h] [rbp-89h]
  __int64 *v29; // [rsp+48h] [rbp-81h] BYREF
  ULONG Count[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v31; // [rsp+58h] [rbp-71h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-69h] BYREF
  __int64 v33; // [rsp+68h] [rbp-61h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v35; // [rsp+78h] [rbp-51h] BYREF
  __int64 *v36; // [rsp+80h] [rbp-49h] BYREF
  __int64 v37; // [rsp+88h] [rbp-41h] BYREF
  char Storage[96]; // [rsp+90h] [rbp-39h] BYREF

  v2 = Parameter[5];
  v3 = (_QWORD *)Parameter[1];
  v4 = (_DWORD *)Parameter[3];
  v5 = *Parameter;
  v6 = *((_DWORD *)Parameter + 8);
  v7 = *((_DWORD *)Parameter + 5);
  v32 = v3;
  *(_QWORD *)Count = v4;
  v31 = v2;
  v29 = 0LL;
  v8 = KeGetCurrentIrql() >= 2u;
  if ( byte_1C020ACB8 < 0 && v3 )
  {
    do
    {
      LOBYTE(a2) = 1;
      NetioEtwTraceNblOobInfo(v3, a2);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 );
  }
  if ( (v6 & 2) != 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(v5 + 216) )
    goto LABEL_5;
  v9 = FlpValidateNetBufferListChain(v5, v8, &v29, &v32);
  v7 -= v9;
  v10 = v9;
  if ( !v9 )
    goto LABEL_5;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 72), v9) )
  {
    *v4 += v10;
    v12 = 0;
    if ( Fl6tTeredoShuntReadWrite )
    {
      v33 = 0LL;
      v34 = &v33;
      v36 = (__int64 *)&v35;
      v35 = 0LL;
      if ( v29 )
      {
        v16 = v29;
        do
        {
          v28 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v19 = v34;
            ++v12;
            v28 = 1;
          }
          else
          {
            v19 = v36;
          }
          *v19 = (__int64)v16;
          v20 = &v36;
          if ( v28 )
            v20 = &v34;
          *v20 = v16;
          v21 = v16;
          v16 = (__int64 *)*v16;
          *v21 = 0LL;
        }
        while ( v16 );
        LODWORD(v2) = v31;
        LODWORD(v4) = Count[0];
        if ( v12 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v22 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface
                                                                                         + 4)
                                                                                       + 432LL))(
                    v5,
                    FlTeredoInterface,
                    v33,
                    0LL,
                    v12,
                    v6);
            v23 = FlTeredoInterface;
            v24 = v22;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v23);
            *v36 = v24;
          }
          else
          {
            LOBYTE(v18) = 1;
            FlpLogPacketDiscard(0, v33, v18, v12, 8, 0, -536854519);
            LOBYTE(v25) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v33, v25);
          }
        }
      }
      v13 = v35;
      v29 = v35;
    }
    else
    {
      v13 = v29;
    }
    if ( v13 )
    {
      if ( *(_DWORD *)(v5 + 1364) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            v5,
            (unsigned int)&v29,
            v8,
            (unsigned int)&v31,
            (__int64)Count,
            (__int64)&v37);
          v27 = v37;
          if ( v37 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(
              *(_QWORD *)(v37 + 80),
              v31);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v27 + 32), Count[0]);
          }
          else
          {
            LOBYTE(v26) = 1;
            FlpLogPacketDiscard(v5, v31, v26, Count[0], 14, *(_DWORD *)(v5 + 980), -536854526);
            NetioDereferenceNetBufferListChain(v31, v8);
          }
        }
        while ( v29 );
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(*(_QWORD *)(v5 + 208));
      }
    }
LABEL_5:
    if ( v7 )
      FlpReceiveNonPreValidatedNetBufferListChain(v5, (_DWORD)v32, v2, (_DWORD)v4, v6);
    return;
  }
  v14 = v29;
  LOBYTE(v11) = 1;
  v15 = v29;
  FlpLogPacketDiscard(v5, (_DWORD)v29, v11, v10, 8, 0, -536854526);
  if ( v14 )
  {
    do
    {
      if ( v2 )
        NetioUpdateNetBufferListContext(v15, FlpCompleteNdisNetBufferListChain, v5);
      WfpNblInfoClearFlags(v15, 1LL);
      v15 = (__int64 *)*v15;
    }
    while ( v15 );
  }
  NetioDereferenceNetBufferListChain(v14, v8);
  if ( v32 )
  {
    if ( v2 )
      FlpNdisReturnNetBufferListsWrapper(v5, v32, v8);
    else
      NetioDereferenceNetBufferListChain(v32, v8);
  }
}
