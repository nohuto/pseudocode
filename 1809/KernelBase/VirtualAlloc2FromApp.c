/*
 * XREFs of VirtualAlloc2FromApp @ 0x1800F9670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __cdecl VirtualAlloc2FromApp(
        HANDLE Process,
        PVOID BaseAddress,
        SIZE_T Size,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  if ( (PageProtection & 0xF0) == 0 )
    return VirtualAlloc2(Process, BaseAddress, Size, AllocationType, PageProtection, ExtendedParameters, ParameterCount);
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
