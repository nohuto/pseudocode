/*
 * XREFs of USBPORT_GetHcPowerState @ 0x1C00213DC
 * Callers:
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00025C8 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x1C002126C (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_MapPowerStateInformation @ 0x1C003D38C (USBPORT_MapPowerStateInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

_DWORD *__fastcall USBPORT_GetHcPowerState(__int64 a1, _DWORD *a2, int a3)
{
  _DWORD *v6; // r9
  _DWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = a2;
  v7 = 0LL;
  v8 = 0LL;
  while ( *v6 != a3 )
  {
    v8 = (unsigned int)(v8 + 1);
    v6 += 3;
    if ( (unsigned int)v8 >= 5 )
      goto LABEL_6;
  }
  v7 = &a2[3 * v8];
LABEL_6:
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1348692071;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = v7;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  return v7;
}
