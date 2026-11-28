/*
 * XREFs of IppRemovePhysicalInterfaceRequest @ 0x1C017B098
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0031B38 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C017A550 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C017A6B0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C017AC50 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemovePhysicalInterfaceRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 64);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || (v3 = *(_QWORD **)(a1 + 24), *v3 != result) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 64) &= ~8u;
  }
  return result;
}
