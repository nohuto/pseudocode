/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008AA80 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  void (__fastcall *v25)(__int64); // rax
  _QWORD v26[3]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v27[6]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp+27h] BYREF

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = v4 - 16;
    v6 = v5[12];
    if ( v6 )
    {
      v18 = v5[13];
      memset(v27, 0, sizeof(v27));
      v27[0] = *(_QWORD *)(v18 + 40);
      v19 = *(_QWORD *)(v18 + 48);
      v27[3] = v6;
      (*(void (__fastcall **)(_QWORD *))(v19 + 184))(v27);
    }
    v7 = v5[13];
    if ( v7 != v5[5] )
      InetDereferenceAf(v7, a2);
    v8 = v5[10];
    if ( v8 )
    {
      v9 = *(_QWORD **)(v8 + 664);
      if ( v9 )
      {
        if ( *v9 )
          EQoSDereferenceQoSFlow(*v9);
        v20 = *(_DWORD *)(v8 + 656);
        if ( (*(_BYTE *)(v8 + 656) & 1) != 0 || (v20 & 2) != 0 && (v20 & 0x20) == 0 )
        {
          v21 = v9[1];
          if ( v21 )
            EQoSDereferenceQoSProfile(v21);
          v22 = v9[2];
          if ( v22 )
            EQoSDereferenceQoSFlow(v22);
        }
        ExFreePoolWithTag(v9, 0x65535145u);
        *(_QWORD *)(v8 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v8);
      WfpAleEndpointTeardownHandler(v8);
    }
    v10 = v5[32];
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5[5] + 48LL) + 296LL))(v10);
    v11 = v5[35];
    if ( v11 )
    {
      v23 = v5[34];
      if ( v23 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v11 + 48) + 296LL))(v5[34]);
        v11 = v5[35];
      }
      InetDereferenceAf(v11, v23);
    }
    v12 = v5[7];
    if ( v12 )
      ObDereferenceSecurityDescriptor(v12, 1LL, a3);
    ObfDereferenceObject((PVOID)v5[6]);
    v13 = v5[11];
    if ( v13 )
    {
      v14 = v5[5];
      v26[2] = 0LL;
      v26[1] = v13;
      v26[0] = *(_QWORD *)(v14 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 256LL))(v26);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[26]);
    v15 = (_QWORD *)v5[5];
    v16 = v15[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v15);
    }
    v17 = v5[4];
    if ( !*(_DWORD *)(v17 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 16), 0xFFFFFFFF) == 1 )
    {
      v24 = *(_QWORD *)(v17 + 24);
      if ( v24 )
      {
        v25 = *(void (__fastcall **)(__int64))(v24 + 760);
        if ( v25 )
        {
          v25(v17);
          v24 = *(_QWORD *)(v17 + 24);
        }
        InetDereferenceTransport(v24);
      }
      v15 = *(_QWORD **)(v17 + 48);
      if ( v15 )
        NmrProviderDetachClientComplete(v15);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v28[0] = v5;
      v28[1] = 0LL;
      EtwEx_tidActivityInfo(v15, &ActivityStop, v28);
    }
    ExFreePoolWithTag(v5, 0);
  }
  while ( a1 );
}
