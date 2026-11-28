/*
 * XREFs of NeedToQueueFwdPacket @ 0x1C0129088
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D240 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpIsInjectedByHandle @ 0x1C01295E4 (WfpIsInjectedByHandle.c)
 */

_BOOL8 __fastcall NeedToQueueFwdPacket(int a1, __int64 a2)
{
  __int64 v2; // rdx
  bool v3; // zf
  HANDLE v4; // rcx

  if ( (gWfpPacketQueue & 2) == 0 || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 72) )
    return 0LL;
  v2 = *(_QWORD *)(a2 + 64);
  v3 = (a1 & 0xFFFFFFFB) == 0;
  v4 = qword_1C0204308;
  if ( !v3 )
    v4 = qword_1C0204318;
  return !(unsigned __int8)WfpIsInjectedByHandle(v4, v2);
}
