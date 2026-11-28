/*
 * XREFs of WfpIsInjectedByHandle @ 0x1C01579EC
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0021A20 (IppReceiveHeadersHelper.c)
 *     NeedToQueueFwdPacket @ 0x1C0157508 (NeedToQueueFwdPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsInjectedByHandle(void *a1, const NET_BUFFER_LIST *a2)
{
  return ((FwpsQueryPacketInjectionState0(a1, a2, 0LL) - 1) & 0xFFFFFFFD) == 0;
}
