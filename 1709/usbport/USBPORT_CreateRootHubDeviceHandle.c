/*
 * XREFs of USBPORT_CreateRootHubDeviceHandle @ 0x1C0037C7C
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004CCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001F49C (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C0021160 (USBPORT_InitRootHubDeviceHandle.c)
 */

__int64 __fastcall USBPORT_CreateRootHubDeviceHandle(__int64 a1)
{
  ULONG_PTR v1; // rbx
  struct _KEVENT *v2; // rsi
  unsigned int v3; // edi
  int inited; // eax
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F445052u);
  v2 = USBPORT_AllocDeviceHandle(*(_QWORD *)(v1 + 16));
  *(_QWORD *)(v1 + 1024) = v2;
  v3 = v2 == 0LL ? 0xC000009A : 0;
  if ( v2 )
  {
    inited = USBPORT_InitRootHubDeviceHandle(*(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 1048), (ULONG_PTR)v2);
    v5 = *(_QWORD *)(v1 + 16);
    v3 = inited;
    if ( inited < 0 )
    {
      USBPORT_SetDeviceHandleState(v5, (ULONG_PTR)v2, 4, 12);
      USBPORT_DeleteDeviceHandle(*(_QWORD *)(v1 + 16), (__int64)v2, 0xCu);
      *(_QWORD *)(v1 + 1024) = 0LL;
    }
    else
    {
      USBPORT_SetDeviceHandleState(v5, (ULONG_PTR)v2, 4, 13);
    }
  }
  return v3;
}
