/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x1C0156134
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01554B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0155E20 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     InetInspectDereferenceEndpoint @ 0x1C0132C30 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C015BC60 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C015C170 (WfpAleLookupNlSessionState.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C0181450 (IppInspectLookupNlClientFlags.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  int v5; // r14d
  char v6; // bp
  int v7; // esi
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx
  int v14; // [rsp+A0h] [rbp+8h]
  __int64 v15; // [rsp+A8h] [rbp+10h] BYREF

  v3 = WfpAleAcquireStackEndpoint(*(PKSPIN_LOCK *)(a1 + 88));
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = *(_DWORD *)(v4 + 36) & 0x10;
    v6 = (*(_DWORD *)(v4 + 32) & 0x10) != 0;
    LOWORD(v2) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v2, v4, &v15);
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = v6;
      v9 = IppInspectLookupNlClientFlags(*(unsigned int *)(a1 + 48), *(unsigned int *)(a1 + 96), v8);
      v10 = *(_QWORD *)(a1 + 88);
      if ( v5 )
        v11 = *(_QWORD *)(v10 + 480);
      else
        v11 = 0LL;
      v12 = a1 + 52;
      LOBYTE(v12) = v9;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v12,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v15,
        v11,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        v10,
        *(_DWORD *)(a1 + 80),
        v6,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    if ( v3 != -1 )
      InetInspectDereferenceEndpoint(v3, v14);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
