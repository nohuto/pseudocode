/*
 * XREFs of ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800C6430
 * Callers:
 *     ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800C6FF0 (-Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ?Write@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C7880 (-Write@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Microsoft::Diagnostics::MemoryMappedStream::MapAccessExceptionFilter(
        int a1,
        const struct _EXCEPTION_POINTERS *a2,
        unsigned __int64 a3,
        __int64 a4,
        bool a5)
{
  PEXCEPTION_RECORD ExceptionRecord; // r10

  ExceptionRecord = a2->ExceptionRecord;
  return (unsigned int)(a1 + 1073741819) <= 1
      && ExceptionRecord->ExceptionInformation[0] == a5
      && ExceptionRecord->ExceptionInformation[1] >= a3
      && ExceptionRecord->ExceptionInformation[1] < a3 + a4;
}
