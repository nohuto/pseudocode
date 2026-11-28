/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C00CD40C
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00C392C (InetPortPoolInitializeInformationObjects.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00C8950 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C014F140 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01BFAE0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01BFDA0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     CreateExclusion @ 0x1C00CD5A8 (CreateExclusion.c)
 *     McTemplateK0qqhhx @ 0x1C00D681C (McTemplateK0qqhhx.c)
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
  char v7; // r14
  unsigned __int16 v9; // bx
  __int16 Exclusion; // si
  unsigned int v12; // r12d
  unsigned int v13; // ebx
  char ProcessStartKey; // bp
  unsigned int ProcessId; // eax

  v7 = a3;
  v9 = __ROR2__(*a2, 8);
  LOBYTE(Exclusion) = v9;
  if ( a3 && (v12 = a3, a3 + (unsigned int)v9 <= 0x10000) )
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
  else
  {
    v13 = -1073741811;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 8) != 0 )
  {
    if ( Process )
      ProcessStartKey = PsGetProcessStartKey(Process);
    else
      ProcessStartKey = -1;
    if ( Process )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    else
      ProcessId = -1;
    McTemplateK0qqhhx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      ProcessId,
      v13,
      Exclusion,
      v7,
      ProcessStartKey);
  }
  return v13;
}
