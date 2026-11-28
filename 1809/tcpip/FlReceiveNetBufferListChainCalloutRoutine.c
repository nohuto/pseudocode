/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C009BA80
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B2B10 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C009BC10 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C009C760 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0189FD4 (NetioEtwTraceNblOobInfo.c)
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01C1544 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C15B8 (FlpSplitNetBufferListChainByIsolationId.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2)
{
  __int64 v2; // r15
  _QWORD *v3; // rsi
  _DWORD *v4; // r13
  __int64 v5; // rbx
  int v6; // r14d
  int v7; // edi
  bool v8; // r12
  ULONG v9; // eax
  ULONG v10; // esi
  int v11; // esi
  __int64 *v12; // rdx
  __int64 *v13; // r15
  __int64 *v14; // r14
  __int64 *v15; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v17; // rax
  __int64 **v18; // rdx
  __int64 **v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  PVOID v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rsi
  bool v25; // [rsp+50h] [rbp-B0h]
  char v26; // [rsp+50h] [rbp-B0h]
  __int64 *v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Count[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  char Storage[96]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = Parameter[5];
  v3 = (_QWORD *)Parameter[1];
  v4 = (_DWORD *)Parameter[3];
  v5 = *Parameter;
  v6 = *((_DWORD *)Parameter + 8);
  v7 = *((_DWORD *)Parameter + 5);
  v30 = v3;
  *(_QWORD *)Count = v4;
  v28 = v2;
  v27 = 0LL;
  v25 = v2 == 0;
  v8 = KeGetCurrentIrql() >= 2u;
  if ( byte_1C0206F38 < 0 && v3 )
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
    goto LABEL_11;
  if ( *(_DWORD *)(v5 + 216) )
    goto LABEL_11;
  v9 = FlpValidateNetBufferListChain(v5, v8, &v27, &v30);
  v7 -= v9;
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 72), v9) )
  {
    *v4 += v10;
    v11 = 0;
    if ( Fl6tTeredoShuntReadWrite )
    {
      v31 = 0LL;
      v32 = &v31;
      v34 = (__int64 *)&v33;
      v33 = 0LL;
      if ( v27 )
      {
        v15 = v27;
        do
        {
          v26 = 0;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v26 = 1;
            ++v11;
          }
          v17 = v32;
          v18 = &v32;
          if ( !v26 )
            v17 = v34;
          *v17 = (__int64)v15;
          v19 = &v34;
          if ( v26 )
            v19 = &v32;
          *v19 = v15;
          v20 = v15;
          v15 = (__int64 *)*v15;
          *v20 = 0LL;
        }
        while ( v15 );
        LODWORD(v2) = v28;
        LODWORD(v4) = Count[0];
        if ( v11 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            v21 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, int, int))(*((_QWORD *)FlTeredoInterface
                                                                                         + 4)
                                                                                       + 432LL))(
                    v5,
                    FlTeredoInterface,
                    v31,
                    0LL,
                    v11,
                    v6);
            v22 = FlTeredoInterface;
            v23 = v21;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v22);
            *v34 = v23;
          }
          else
          {
            LOBYTE(v18) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v31, v18);
          }
        }
      }
      v12 = v33;
      v27 = v33;
    }
    else
    {
      v12 = v27;
    }
    if ( v12 )
    {
      if ( *(_DWORD *)(v5 + 1336) )
      {
        do
        {
          FlpSplitNetBufferListChainByIsolationId(
            v5,
            (unsigned int)&v27,
            v8,
            (unsigned int)&v28,
            (__int64)Count,
            (__int64)&v35);
          v24 = v35;
          if ( v35 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(
              *(_QWORD *)(v35 + 80),
              v28);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v24 + 32), Count[0]);
          }
          else
          {
            NetioDereferenceNetBufferListChain(v28, v8);
          }
        }
        while ( v27 );
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 216LL) + 8LL) + 72LL))(*(_QWORD *)(v5 + 208));
      }
    }
LABEL_11:
    if ( v7 )
      FlpReceiveNonPreValidatedNetBufferListChain(v5, (_DWORD)v30, v2, (_DWORD)v4, v6);
    return;
  }
  v13 = v27;
  v14 = v27;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      1,
      *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL),
      *(_DWORD *)(v5 + 936),
      v10,
      8,
      0);
  if ( v13 )
  {
    do
    {
      if ( !v25 )
        NetioUpdateNetBufferListContext(v14, FlpCompleteNdisNetBufferListChain, v5);
      WfpNblInfoClearFlags(v14, 1LL);
      v14 = (__int64 *)*v14;
    }
    while ( v14 );
  }
  NetioDereferenceNetBufferListChain(v13, v8);
  if ( v30 )
  {
    if ( v25 )
      NetioDereferenceNetBufferListChain(v30, v8);
    else
      FlpNdisReturnNetBufferListsWrapper(v5, v30, v8);
  }
}
