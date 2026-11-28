/*
 * XREFs of IppAddNetworkTableEntry @ 0x1C016151C
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C007CD70 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x1C0161900 (IppPopulateNetworkTable.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     FallbackCreate @ 0x1C016F328 (FallbackCreate.c)
 */

char *__fastcall IppAddNetworkTableEntry(_OWORD *a1, int a2)
{
  char *PoolWithTag; // rax
  __int64 v5; // r8
  char *v6; // rbx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x636C5049u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"locality network table entry (IPNG)");
    return 0LL;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  *(_OWORD *)(v6 + 24) = *a1;
  *((_DWORD *)v6 + 10) = a2;
  *((_QWORD *)v6 + 9) = 0LL;
  *((_WORD *)v6 + 32) = -1;
  v7 = FallbackCreate(0LL);
  v8 = *a1;
  *((_QWORD *)v6 + 10) = v7;
  v9 = (unsigned int)g_37HashSeed;
  *((_QWORD *)v6 + 7) = MEMORY[0xFFFFF78000000014];
  v12 = v8;
  v10 = RtlCompute37Hash(v9, &v12, 16LL);
  if ( !RtlInsertEntryHashTable(&HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, v10, 0LL) )
  {
    ExFreePoolWithTag(v6, 0x636C5049u);
    return 0LL;
  }
  ++dword_1C01E9FE0;
  return v6;
}
