/*
 * XREFs of ZwPowerInformation_0 @ 0x1C0011743
 * Callers:
 *     SleepstudyHelperInitializeOnce @ 0x1C0057C80 (SleepstudyHelperInitializeOnce.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwPowerInformation_0(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  return ZwPowerInformation(InformationLevel, InputBuffer, InputBufferLength, OutputBuffer, OutputBufferLength);
}
