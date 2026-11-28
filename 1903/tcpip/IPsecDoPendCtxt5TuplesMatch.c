/*
 * XREFs of IPsecDoPendCtxt5TuplesMatch @ 0x1C0199590
 * Callers:
 *     IPsecQueuePendCtxt @ 0x1C023E184 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

_BOOL8 IPsecDoPendCtxt5TuplesMatch()
{
  __int64 SecurityContext; // rdi
  __int64 v1; // rax

  SecurityContext = IpSecGetSecurityContext();
  v1 = IpSecGetSecurityContext();
  return memcmp((const void *)(SecurityContext + 8), (const void *)(v1 + 8), 0x40uLL) == 0;
}
