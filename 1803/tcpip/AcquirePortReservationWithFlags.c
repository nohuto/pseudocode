/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C01A4E10
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01079A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01153F0 (UdpPortReservationWorkQueueRoutine.c)
 *     InetPortPoolInitializeInformationObjects @ 0x1C01A5C60 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01A6360 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01A65D0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     McTemplateK0qqhh @ 0x1C010727C (McTemplateK0qqhh.c)
 *     CreateExclusion @ 0x1C01A7E40 (CreateExclusion.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        __int64 a6,
        unsigned __int16 a7)
{
  char v7; // bp
  unsigned __int16 v9; // bx
  __int16 Exclusion; // di
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  int ProcessId; // eax

  v7 = a3;
  v9 = __ROR2__(*a2, 8);
  LOBYTE(Exclusion) = v9;
  if ( (unsigned __int16)(a3 - 1) > 0x7FFu || (v12 = a3, a3 + (unsigned int)v9 > 0x10000) )
  {
    v13 = -1073741811;
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v9, v12, a4, Process, a6);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v13 = 0;
      *a2 = __ROR2__(Exclusion, 8);
    }
    else
    {
      v13 = v9 != 0 ? -1073741757 : -1073741303;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    if ( Process )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    else
      ProcessId = -1;
    McTemplateK0qqhh(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_GLOBAL_PORT_RESERVATION,
      &MICROSOFT_TCPIP_PROVIDER,
      ProcessId,
      v13,
      Exclusion,
      v7);
  }
  return v13;
}
