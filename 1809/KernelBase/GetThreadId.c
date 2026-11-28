/*
 * XREFs of GetThreadId @ 0x18006F970
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800F2334 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetThreadId(HANDLE Thread)
{
  int InformationThread; // eax
  _BYTE ThreadInformation[24]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+48h] [rbp-20h]

  InformationThread = NtQueryInformationThread(Thread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread >= 0 )
    return v4;
  BaseSetLastNTError(InformationThread);
  return 0;
}
