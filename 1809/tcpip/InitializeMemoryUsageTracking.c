/*
 * XREFs of InitializeMemoryUsageTracking @ 0x1C00B4920
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     TcpipCreateMemoryConditionEvent @ 0x1C00B4A48 (TcpipCreateMemoryConditionEvent.c)
 *     CleanupMemoryUsageTracking @ 0x1C012F6C0 (CleanupMemoryUsageTracking.c)
 */

__int64 InitializeMemoryUsageTracking()
{
  bool v0; // bl
  int MemoryConditionEvent; // edi

  v0 = 0;
  LowPagedPoolEvent = 0LL;
  LowMemoryEvent = 0LL;
  HighPagedPoolEvent = 0LL;
  HighMemoryEvent = 0LL;
  LowNonPagedPoolEvent = 0LL;
  HighNonPagedPoolEvent = 0LL;
  MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                           L"\\KernelObjects\\LowPagedPoolCondition",
                           (PVOID *)&LowPagedPoolEvent);
  if ( MemoryConditionEvent < 0
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\LowMemoryCondition",
                                 (PVOID *)&LowMemoryEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighPagedPoolCondition",
                                 (PVOID *)&HighPagedPoolEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighMemoryCondition",
                                 (PVOID *)&HighMemoryEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\LowNonPagedPoolCondition",
                                 (PVOID *)&LowNonPagedPoolEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighNonPagedPoolCondition",
                                 (PVOID *)&HighNonPagedPoolEvent),
        MemoryConditionEvent < 0) )
  {
    CleanupMemoryUsageTracking();
  }
  else
  {
    if ( KeReadStateEvent(HighPagedPoolEvent) )
      v0 = KeReadStateEvent(HighMemoryEvent) != 0;
    SystemHasMemoryAvailable = v0;
  }
  return (unsigned int)MemoryConditionEvent;
}
