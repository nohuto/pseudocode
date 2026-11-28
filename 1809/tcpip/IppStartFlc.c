/*
 * XREFs of IppStartFlc @ 0x1C00DC7C0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00DC838 (IppInitializeLockedList.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 19376);
  *((_QWORD *)ClientContext + 2428) = ClientContext + 19416;
  *((_QWORD *)ClientContext + 2427) = ClientContext + 19416;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 19288),
         ClientContext,
         (PHANDLE)ClientContext + 2420);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        33,
        (unsigned int)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4955, 2u);
  }
  return (unsigned int)v2;
}
