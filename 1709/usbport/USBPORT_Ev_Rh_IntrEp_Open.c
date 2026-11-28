/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0008A20
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C0009614 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C001ABF8 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Ev_Rh_IntrEp_Open(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  __int64 RootHubPdoExt; // rax
  ULONG_PTR v9; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  USBPORT_AssertSig(v2);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  USBPORT_AssertSig(a2);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  if ( RootHubPdoExt )
  {
    *(_DWORD *)(a2 + 504) = 0;
    LODWORD(v9) = 1919504453;
    v5 = USBPORT_ReferenceEndpoint(a1, a2, (int)RootHubPdoExt + 1032, RootHubPdoExt, v9);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 504) = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}
