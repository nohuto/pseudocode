/*
 * XREFs of GetPersistedRegistryLocationW @ 0x1800633B0
 * Callers:
 *     GetPersistedRegistryValueW @ 0x180063260 (GetPersistedRegistryValueW.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall GetPersistedRegistryLocationW(
        const WCHAR *a1,
        const WCHAR *a2,
        WCHAR *TargetPath,
        ULONG BufferLengthIn,
        ULONG *BufferLengthOut)
{
  NTSTATUS PersistedStateLocation; // eax

  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             BufferLengthIn,
                             BufferLengthOut);
  return RtlNtStatusToDosError(PersistedStateLocation);
}
