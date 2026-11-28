/*
 * XREFs of IppFreeNetBufferListForEcho @ 0x1C00BD1D0
 * Callers:
 *     Ipv4SendEchoRequestComplete @ 0x1C00BD100 (Ipv4SendEchoRequestComplete.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01AA620 (Ipv6SendEchoRequestComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0036B7C (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall IppFreeNetBufferListForEcho(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rbx
  char v4; // si
  PMDL MdlChain; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v2 = *(struct _NET_BUFFER **)(a1 + 8);
  v4 = a2;
  NetioRestoreNetBuffer(v2, a2);
  MdlChain = v2->MdlChain;
  if ( (MdlChain->MdlFlags & 5) != 0 )
    MappedSystemVa = MdlChain->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000000u);
  ExFreePoolWithTag(MappedSystemVa, 0x64634C4Eu);
  IoFreeMdl(v2->MdlChain);
  LOBYTE(v7) = v4;
  NetioFreeNetBuffer(v2, v7);
  LOBYTE(v8) = v4;
  return NetioFreeNetBufferList(a1, v8);
}
