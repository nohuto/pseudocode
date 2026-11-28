/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C008AA80
 * Callers:
 *     TcpCloseListener @ 0x1C008A9AC (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // r12
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // rax
  _RTL_DYNAMIC_HASH_TABLE *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // r14
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+48h] [rbp-29h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-21h] BYREF
  _LIST_ENTRY *Flink; // [rsp+78h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _QWORD v20[2]; // [rsp+88h] [rbp+17h] BYREF

  do
  {
    v2 = a1 - 16;
    v3 = a1;
    v4 = *((_DWORD *)a1 - 25);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)v2[11]);
      InetReleasePort(*CompartmentContext);
      v6 = *((_DWORD *)v2 + 79);
      v7 = *((_DWORD *)v2 + 78);
      v8 = v2[12];
      v9 = v2[13];
      v16 = v2[5];
      if ( (*((_BYTE *)v2 + 253) & 0x20) != 0 )
      {
        RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)v2 + 57), 8));
        InetWakeDeplumbPattern(v16, v9, *(_QWORD *)(v8 + 8), v7, v6);
        *((_BYTE *)v2 + 253) &= 0xCFu;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        v20[0] = v2;
        v20[1] = 0LL;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v20,
          (_DWORD)v2,
          __ROR2__(*((_WORD *)v2 + 57), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
    while ( 1 )
    {
      v10 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[26], &Enumerator);
      v11 = (_RTL_DYNAMIC_HASH_TABLE *)v2[26];
      v12 = v10;
      if ( !v10 )
        break;
      Flink = 0LL;
      v19 = 0LL;
      RtlRemoveEntryHashTable(v11, v10, 0LL);
      v15 = v2[25];
      Flink = v12[1].Linkage.Flink;
      LODWORD(v19) = v12[1].Linkage.Blink;
      (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(v2[24] + 24LL))(v15, &Flink);
      ExFreePoolWithTag(v12, 0);
    }
    RtlEndEnumerationHashTable(v11, &Enumerator);
    v13 = (void (__fastcall *)(_QWORD, _QWORD))v2[17];
    if ( v13 )
      v13(v2[18], 0LL);
    if ( !*((_DWORD *)v2 + 6) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 6, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
