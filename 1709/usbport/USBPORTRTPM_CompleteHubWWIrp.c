/*
 * XREFs of USBPORTRTPM_CompleteHubWWIrp @ 0x1C003FC94
 * Callers:
 *     USBPORTRTPM_CompletingHubWaitWakeOnRequired @ 0x1C0040D60 (USBPORTRTPM_CompletingHubWaitWakeOnRequired.c)
 *     USBPORTRTPM_InD0Idle @ 0x1C0040DA0 (USBPORTRTPM_InD0Idle.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 */

void __fastcall USBPORTRTPM_CompleteHubWWIrp(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1464366194;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  USBPORT_Ev_Rh_IntrEp_Invalidate(a1);
}
