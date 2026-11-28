/*
 * XREFs of USBPORT_AxCsqReleaseLock @ 0x1C00385C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_AxCsqReleaseLock(char *Csq, KIRQL Irql)
{
  char *v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx

  v2 = Csq - 880;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 759986273;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = v4;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  USBPORT_ReleaseEpListLock(v4, Irql);
}
