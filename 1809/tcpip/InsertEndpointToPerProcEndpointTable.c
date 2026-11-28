/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x1C0047CB4
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     InsertEndpointInAssignment @ 0x1C00A8990 (InsertEndpointInAssignment.c)
 *     ReplaceEndpointInAssignment @ 0x1C01BC780 (ReplaceEndpointInAssignment.c)
 * Callees:
 *     ComputePerProcHash @ 0x1C00E5464 (ComputePerProcHash.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  ULONG_PTR v7; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(NextEntryHashTable) = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputePerProcHash(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 34),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 38),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 40));
    v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 16);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v7 = v5;
    v8 = RtlLookupEntryHashTable(v6, v5, &Context);
    if ( !v8 )
      goto LABEL_8;
    do
    {
      if ( WORD1(v8[1].Linkage.Flink) == *(_WORD *)(v4 + 34) && HIWORD(v8[1].Linkage.Flink) == *(_WORD *)(v4 + 38) )
      {
        NextEntryHashTable = *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(v4 + 40);
        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8[1].Linkage.Blink == NextEntryHashTable )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), &Context);
      v8 = NextEntryHashTable;
    }
    while ( NextEntryHashTable );
    if ( !v8 )
    {
LABEL_8:
      *(_BYTE *)(v4 + 36) = 1;
      LOBYTE(NextEntryHashTable) = RtlInsertEntryHashTable(
                                     *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16),
                                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v4 + 8),
                                     v7,
                                     &Context);
    }
  }
  return (char)NextEntryHashTable;
}
