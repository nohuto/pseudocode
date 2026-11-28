/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Close @ 0x1C003A7AC
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00068D0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C003AE04 (USBPORT_RootHub_RemoveDevice.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AA04 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D728 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Close(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rbp
  KIRQL v4; // r14
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v6; // rbx
  ULONG_PTR v7; // rcx
  ULONG_PTR v8; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1056);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v6 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v7 = *((_QWORD *)RootHubPdoExt + 129);
    if ( v7 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      USBPORT_AssertSig(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
      if ( (unsigned int)(*(_DWORD *)(v8 + 504) - 2) <= 1 )
        *(_DWORD *)(v8 + 504) = 1;
      USBPORT_DereferenceEndpoint(a1, *((_QWORD *)v6 + 129));
      *((_QWORD *)v6 + 129) = 0LL;
    }
  }
  KeReleaseSpinLock(v3, v4);
}
