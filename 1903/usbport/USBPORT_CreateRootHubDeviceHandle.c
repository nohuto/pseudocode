/*
 * XREFs of USBPORT_CreateRootHubDeviceHandle @ 0x1C003A6FC
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0006474 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007D74 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CC64 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001D9E4 (USBPORT_InitRootHubDeviceHandle.c)
 */

__int64 __fastcall USBPORT_CreateRootHubDeviceHandle(__int64 a1)
{
  ULONG_PTR v1; // rbx
  struct _KEVENT *v2; // rax
  ULONG_PTR v3; // rsi
  unsigned int v4; // edi
  int inited; // eax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F445052u);
  v2 = USBPORT_AllocDeviceHandle(*(_QWORD *)(v1 + 16));
  *(_QWORD *)(v1 + 1024) = v2;
  v3 = (ULONG_PTR)v2;
  if ( v2 )
  {
    inited = USBPORT_InitRootHubDeviceHandle(*(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 1048), (ULONG_PTR)v2);
    v6 = *(_QWORD *)(v1 + 16);
    v4 = inited;
    if ( inited < 0 )
    {
      USBPORT_SetDeviceHandleState(v6, v3, 4, 12);
      USBPORT_DeleteDeviceHandle(*(_QWORD *)(v1 + 16), v3, 0xCu);
      *(_QWORD *)(v1 + 1024) = 0LL;
    }
    else
    {
      USBPORT_SetDeviceHandleState(v6, v3, 4, 13);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
