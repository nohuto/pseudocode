/*
 * XREFs of WfpLruCleanupDpc @ 0x1C0077AB8
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0077844 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 */

BOOLEAN __fastcall WfpLruCleanupDpc(unsigned __int16 a1, unsigned int a2)
{
  unsigned __int64 v3; // rbp
  char StateEvent; // si
  char v6; // di
  char v7; // bl
  LONG v8; // eax

  v3 = a2;
  if ( (dword_1C01E9F18 & 0x4000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v6 = KeReadStateEvent(LowMemoryEvent);
    v7 = KeReadStateEvent(HighNonPagedPoolEvent);
    v8 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&DPC_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v8,
      v7,
      v6,
      StateEvent);
  }
  LruCleanupDpcQueued = 1;
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)a1, (PVOID)v3);
}
