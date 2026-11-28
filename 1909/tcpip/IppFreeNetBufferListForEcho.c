/*
 * XREFs of IppFreeNetBufferListForEcho @ 0x1C00BF110
 * Callers:
 *     Ipv4SendEchoRequestComplete @ 0x1C00BF040 (Ipv4SendEchoRequestComplete.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01AA020 (Ipv6SendEchoRequestComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C005B87C (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall IppFreeNetBufferListForEcho(__int64 a1, char a2)
{
  struct _NET_BUFFER *v2; // rbx
  PMDL MdlChain; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  v2 = *(struct _NET_BUFFER **)(a1 + 8);
  NetioRestoreNetBuffer(v2);
  MdlChain = v2->MdlChain;
  if ( (MdlChain->MdlFlags & 5) != 0 )
    MappedSystemVa = MdlChain->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000000u);
  ExFreePoolWithTag(MappedSystemVa, 0x64634C4Eu);
  IoFreeMdl(v2->MdlChain);
  LOBYTE(v7) = a2;
  NetioFreeNetBuffer(v2, v7);
  LOBYTE(v8) = a2;
  return NetioFreeNetBufferList(a1, v8, v9, v10);
}
