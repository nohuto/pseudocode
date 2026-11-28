/*
 * XREFs of IppStartFlc @ 0x1C00CE750
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00CE7C8 (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 17280);
  *((_QWORD *)ClientContext + 2166) = ClientContext + 17320;
  *((_QWORD *)ClientContext + 2165) = ClientContext + 17320;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 17192),
         ClientContext,
         (PHANDLE)ClientContext + 2158);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        33,
        (unsigned int)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4429, 2u);
  }
  return (unsigned int)v2;
}
