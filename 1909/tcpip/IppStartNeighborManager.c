/*
 * XREFs of IppStartNeighborManager @ 0x1C00D5B80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 IppStartNeighborManager()
{
  KeInitializeSpinLock(&IppNSWorkItemLock);
  qword_1C02071F8 = (__int64)&IppNSWorkerQueue;
  IppNSWorkerQueue = (__int64)&IppNSWorkerQueue;
  IppNSWorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( IppNSWorkItem )
  {
    _InterlockedExchangeAdd(&IpModuleStatus, 8u);
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
