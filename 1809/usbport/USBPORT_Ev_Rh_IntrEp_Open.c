/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0022360
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C000A610 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AF48 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Ev_Rh_IntrEp_Open(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  _DWORD *RootHubPdoExt; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  if ( RootHubPdoExt )
  {
    *(_DWORD *)(a2 + 504) = 0;
    v5 = USBPORT_ReferenceEndpoint(a1, a2, (_QWORD *)RootHubPdoExt + 129, (int)RootHubPdoExt, 1919504453);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 504) = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}
