/*
 * XREFs of WfpQueryRealNextHopInterface @ 0x1C01C44D4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C009321C (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C0093278 (WfpAcquireSmallReadLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, __int64 a2, int a3, _QWORD *a4, _BYTE *a5)
{
  int v9; // ebx
  bool v10; // r15
  bool v11; // r12
  __int64 v12; // rcx
  __int64 i; // rcx
  __int64 v14; // rax
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF

  memset(v16, 0, 0x20uLL);
  v9 = 0;
  v10 = *(_WORD *)a2 == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v16);
  for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
  {
    if ( a1 == 11 )
    {
      if ( !v10 || *(_DWORD *)(i + 16) != 11 )
        continue;
      if ( *(_DWORD *)(i + 20) == *(_DWORD *)(a2 + 2) )
        goto LABEL_15;
    }
    if ( a1 == 13
      && v11
      && *(_DWORD *)(i + 16) == 13
      && *(_QWORD *)(i + 28) == *(_QWORD *)(a2 + 8)
      && *(_QWORD *)(i + 20) == *(_QWORD *)a2
      && *(_DWORD *)(i + 36) == a3 )
    {
LABEL_15:
      v14 = *(_QWORD *)(i + 40);
      v9 = 1;
      *a4 = v14;
      _InterlockedAdd((volatile signed __int32 *)(v14 + 144), 1u);
      LOBYTE(i) = *(_BYTE *)(i + 48);
      *a5 = i;
      break;
    }
  }
  WfpReleaseSmallReadLock(i, (__int64)v16);
  return v9 == 0 ? 0xC0000225 : 0;
}
