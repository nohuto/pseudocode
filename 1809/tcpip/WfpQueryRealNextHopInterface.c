/*
 * XREFs of WfpQueryRealNextHopInterface @ 0x1C01C0C88
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C00B0E0C (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C00B0E68 (WfpAcquireSmallReadLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, __int64 a2, int a3, _QWORD *a4, _BYTE *a5)
{
  int v5; // ebx
  bool v8; // r15
  bool v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 *v14; // rcx
  __int64 v15; // rax
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  v8 = *(_WORD *)a2 == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v17);
  v13 = gWfpNexthopIfMap;
  v14 = &gWfpNexthopIfMap;
  while ( (__int64 *)v13 != &gWfpNexthopIfMap )
  {
    if ( a1 == 11 )
    {
      if ( !v8 || *(_DWORD *)(v13 + 16) != 11 )
        goto LABEL_12;
      if ( *(_DWORD *)(v13 + 20) == *(_DWORD *)(a2 + 2) )
        goto LABEL_15;
    }
    if ( a1 == 13
      && v11
      && *(_DWORD *)(v13 + 16) == 13
      && *(_QWORD *)(v13 + 28) == *(_QWORD *)(a2 + 8)
      && *(_QWORD *)(v13 + 20) == *(_QWORD *)a2
      && *(_DWORD *)(v13 + 36) == a3 )
    {
LABEL_15:
      v15 = *(_QWORD *)(v13 + 40);
      v5 = 1;
      *a4 = v15;
      _InterlockedAdd((volatile signed __int32 *)(v15 + 144), 1u);
      LOBYTE(v14) = *(_BYTE *)(v13 + 48);
      *a5 = (_BYTE)v14;
      break;
    }
LABEL_12:
    v13 = *(_QWORD *)v13;
  }
  WfpReleaseSmallReadLock((__int64)v14, (__int64)v17);
  return v5 == 0 ? 0xC0000225 : 0;
}
