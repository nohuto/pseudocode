/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1C0154C70
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01541A0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0154AE4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectForwardedPacket @ 0x1C0157DF8 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1C01815F0 (IppInspectInjectForward.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  KIRQL v4; // si
  int v5; // eax
  unsigned __int8 CurrentIrql; // r14
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r9d
  _DWORD *v11; // rcx
  __int64 v13; // [rsp+38h] [rbp-9h] BYREF
  int v14; // [rsp+40h] [rbp-1h]
  char v15; // [rsp+44h] [rbp+3h]
  __int64 v16; // [rsp+48h] [rbp+7h]
  int v17; // [rsp+50h] [rbp+Fh]
  char v18; // [rsp+54h] [rbp+13h]
  __int64 v19; // [rsp+58h] [rbp+17h]
  __int64 v20; // [rsp+60h] [rbp+1Fh]
  int v21; // [rsp+68h] [rbp+27h]
  __int64 v22; // [rsp+70h] [rbp+2Fh]
  __int64 v23; // [rsp+78h] [rbp+37h]
  __int16 v24; // [rsp+80h] [rbp+3Fh]
  __int64 v25; // [rsp+88h] [rbp+47h]

  v3 = 0;
  v13 = a1[17];
  v4 = 0;
  v5 = *((_DWORD *)a1 + 36);
  v25 = 0LL;
  v14 = v5;
  v15 = *((_BYTE *)a1 + 164);
  v16 = a1[19];
  v17 = *((_DWORD *)a1 + 40);
  v18 = *((_BYTE *)a1 + 165);
  v19 = (__int64)a1 + 166;
  v20 = (__int64)a1 + 52;
  v21 = *((_DWORD *)a1 + 46);
  v22 = *a1;
  v23 = a1[9];
  v24 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
    v4 = WfpRaiseIrqlToDispatchLevel();
  v8 = IppInspectForwardedPacket(*((unsigned int *)a1 + 12), &v13, a3);
  if ( v8 )
  {
    if ( v8 != 3 )
      v3 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v10) = 1;
    IppInspectInjectForward(*((_DWORD *)a1 + 12), *((_DWORD *)a1 + 20), *(_DWORD *)(a1[19] + 8), v10, a1[9]);
    a1[9] = 0LL;
  }
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v11 - 4) <= 1 )
        *v11 = 0;
    }
    KeLowerIrql(v4);
  }
  return v3;
}
