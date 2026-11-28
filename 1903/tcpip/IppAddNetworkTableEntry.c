/*
 * XREFs of IppAddNetworkTableEntry @ 0x1C00CD43C
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009C22C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x1C00CD148 (IppPopulateNetworkTable.c)
 * Callees:
 *     FallbackCreate @ 0x1C00CD520 (FallbackCreate.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

char *__fastcall IppAddNetworkTableEntry(_OWORD *a1, int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x636C5049u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x58uLL);
    *(_OWORD *)(v5 + 24) = *a1;
    *((_DWORD *)v5 + 10) = a2;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_WORD *)v5 + 32) = -1;
    v6 = FallbackCreate(0LL);
    v7 = *a1;
    *((_QWORD *)v5 + 10) = v6;
    v8 = (unsigned int)g_37HashSeed;
    *((_QWORD *)v5 + 7) = MEMORY[0xFFFFF78000000014];
    v11 = v7;
    v9 = RtlCompute37Hash(v8, &v11, 16LL);
    if ( RtlInsertEntryHashTable(&HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, v9, 0LL) )
    {
      ++dword_1C020ADB0;
      return v5;
    }
    ExFreePoolWithTag(v5, 0x636C5049u);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 0LL;
}
