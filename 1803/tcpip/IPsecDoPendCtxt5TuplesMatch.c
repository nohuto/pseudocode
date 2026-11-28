/*
 * XREFs of IPsecDoPendCtxt5TuplesMatch @ 0x1C0170D64
 * Callers:
 *     IPsecQueuePendCtxt @ 0x1C02188C0 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

__int64 __fastcall IPsecDoPendCtxt5TuplesMatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 SecurityContext; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    v2 = *(_QWORD *)(v2 + 8);
  SecurityContext = IpSecGetSecurityContext(v2);
  v6 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 16) )
    v6 = *(_QWORD *)(v6 + 8);
  v7 = IpSecGetSecurityContext(v6);
  LOBYTE(v3) = memcmp((const void *)(SecurityContext + 8), (const void *)(v7 + 8), 0x40uLL) == 0;
  return v3;
}
