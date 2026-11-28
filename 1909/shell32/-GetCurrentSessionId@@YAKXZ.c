/*
 * XREFs of ?GetCurrentSessionId@@YAKXZ @ 0x180049FE0
 * Callers:
 *     SHCreateSessionKey @ 0x180049F40 (SHCreateSessionKey.c)
 *     ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800C6220 (-IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x180272780 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 GetCurrentSessionId(void)
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-18h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
