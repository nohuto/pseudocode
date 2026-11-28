/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1C0155FC4
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01554B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0155E20 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppInspectForwardedPacket @ 0x1C0159258 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1C0182BC0 (IppInspectInjectForward.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  KIRQL v4; // si
  unsigned __int8 CurrentIrql; // r14
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r9d
  _DWORD *v9; // rcx
  _QWORD v11[12]; // [rsp+38h] [rbp-9h] BYREF

  v2 = 0;
  memset(v11, 0, 0x58uLL);
  v4 = 0;
  v11[0] = *(_QWORD *)(a1 + 136);
  LODWORD(v11[1]) = *(_DWORD *)(a1 + 144);
  BYTE4(v11[1]) = *(_BYTE *)(a1 + 164);
  v11[2] = *(_QWORD *)(a1 + 152);
  LODWORD(v11[3]) = *(_DWORD *)(a1 + 160);
  BYTE4(v11[3]) = *(_BYTE *)(a1 + 165);
  v11[4] = a1 + 166;
  v11[5] = a1 + 52;
  LODWORD(v11[6]) = *(_DWORD *)(a1 + 184);
  v11[7] = *(_QWORD *)a1;
  v11[8] = *(_QWORD *)(a1 + 72);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
    v4 = WfpRaiseIrqlToDispatchLevel();
  v6 = IppInspectForwardedPacket(*(unsigned int *)(a1 + 48), v11, v3);
  if ( v6 )
  {
    if ( v6 != 3 )
      v2 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v8) = 1;
    IppInspectInjectForward(
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL),
      v8,
      *(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v9 - 4) <= 1 )
        *v9 = 0;
    }
    KeLowerIrql(v4);
  }
  return v2;
}
