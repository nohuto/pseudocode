/*
 * XREFs of IppWaitIpsProvider @ 0x1C018FD50
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C0176CF0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17512));
  IpngpDereferenceDriver();
  return v1;
}
