/*
 * XREFs of USBPORT_ResumeUsbController @ 0x1C0005250
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x1C0001CE0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C00030F0 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039AB0 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_RestoreConfigFlag @ 0x1C00020D4 (USBPORT_RestoreConfigFlag.c)
 *     MPf_StopController @ 0x1C0003AC4 (MPf_StopController.c)
 *     MPf_ResumeController @ 0x1C000429C (MPf_ResumeController.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C000472C (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x1C00047AC (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     MPRH_DisableIrq @ 0x1C0018E28 (MPRH_DisableIrq.c)
 *     USBPORT_MpInterrupts @ 0x1C00191B0 (USBPORT_MpInterrupts.c)
 *     MPf_StartController @ 0x1C0019428 (MPf_StartController.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

void __fastcall USBPORT_ResumeUsbController(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // eax
  int v4; // r14d
  KIRQL v5; // al
  KSPIN_LOCK *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  KIRQL v15; // al
  KIRQL v16; // al
  KIRQL v17; // bp
  __int64 v18; // rdx
  KIRQL v19; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_DWORD *)(v1 + 1676);
  v4 = *(_DWORD *)(v1 + 1320);
  if ( (v3 & 4) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 1936028227;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      v3 = *(_DWORD *)(v1 + 1676);
    }
    *(_DWORD *)(v1 + 1676) = v3 & 0xFFFFFFDF;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = *(_DWORD *)(v1 + 1324);
    if ( (v10 & 2) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v9);
LABEL_23:
      *(_DWORD *)(v1 + 1676) &= ~4u;
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
      *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
      v6 = (KSPIN_LOCK *)(v1 + 2336);
      goto LABEL_3;
    }
    if ( (v10 & 4) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 1936028230;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v9);
      USBPORT_Core_ResumeAllEndpoints(a1);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v9);
      USBPORT_Core_ResumeAllEndpoints(a1);
      if ( !(unsigned int)MPf_ResumeController(v1) )
        goto LABEL_23;
    }
    USBPORT_Core_ZapAllEndpoints(a1);
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 860114256;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = *(unsigned int *)(v1 + 1324);
    }
    if ( *(_DWORD *)(v1 + 1064) && (*(_DWORD *)(v1 + 1324) & 4) != 0 )
      DbgPrint("**USB Forced Reset\n");
    *(_DWORD *)(v1 + 1676) |= 0x20u;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v15);
    USBPORT_MpInterrupts(a1, 0LL);
    MPRH_DisableIrq(v1, 0LL);
    MPf_StopController(v1, 1);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 2u;
    v17 = v16;
    if ( (v4 & 0x1000) == 0 )
      memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v17);
    if ( (unsigned int)MPf_StartController(v1, v1 + 1896, 1LL) )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
      *(_DWORD *)(v1 + 1676) |= 0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v19);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
    }
    else
    {
      USBPORT_RestoreConfigFlag(a1);
      LOBYTE(v18) = 1;
      USBPORT_MpInterrupts(a1, v18);
    }
    goto LABEL_23;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v6 = (KSPIN_LOCK *)(v1 + 2336);
LABEL_3:
  _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFB);
  KeReleaseSpinLock(v6, v5);
}
