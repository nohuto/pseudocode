/*
 * XREFs of TcpListenerAbortPendingConnections @ 0x1C0091940
 * Callers:
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0091840 (TcpCloseListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpListenerAbortPendingConnections(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _RTL_DYNAMIC_HASH_TABLE *v3; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rdi
  __int64 v5; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF
  _LIST_ENTRY *Flink; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 216), &Enumerator);
  while ( 1 )
  {
    v2 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 216), &Enumerator);
    v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 216);
    v4 = v2;
    if ( !v2 )
      break;
    Flink = 0LL;
    v8 = 0LL;
    RtlRemoveEntryHashTable(v3, v2, 0LL);
    v5 = *(_QWORD *)(a1 + 208);
    Flink = v4[1].Linkage.Flink;
    LODWORD(v8) = v4[1].Linkage.Blink;
    (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(*(_QWORD *)(a1 + 200) + 24LL))(v5, &Flink);
    ExFreePoolWithTag(v4, 0);
  }
  RtlEndEnumerationHashTable(v3, &Enumerator);
}
