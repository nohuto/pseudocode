/*
 * XREFs of RawSendMessagesDatagramsComplete @ 0x1C0087760
 * Callers:
 *     <none>
 * Callees:
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     NetioRestoreNetBufferList @ 0x1C00877FC (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  PMDL v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rcx

  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = v5[11];
    v7 = *(_QWORD *)(v6 + 8);
    NetioRestoreNetBufferList(v5);
    v8 = *(PMDL *)v6;
    if ( *(_QWORD *)v6 )
    {
      if ( (v8->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(v8->MappedSystemVa, *(PMDL *)v6);
        v8 = *(PMDL *)v6;
      }
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)v6 = 0LL;
    }
    v9 = *((_DWORD *)v5 + 35);
    if ( v9 < 0 )
      *(_DWORD *)(v7 + 40) = v9;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v7)(
        *(_QWORD *)(v7 + 8),
        *((unsigned int *)v5 + 35),
        *(_QWORD *)(v7 + 32));
      v12 = *(_QWORD *)(v7 + 16);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)v12);
      FsbFree(v7);
    }
    FsbFree(v6);
    LOBYTE(v10) = a3;
    result = NetioFreeNetBufferAndNetBufferList(v5, v10);
  }
  while ( a1 );
  return result;
}
