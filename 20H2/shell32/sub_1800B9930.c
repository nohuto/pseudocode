/*
 * XREFs of sub_1800B9930 @ 0x1800B9930
 * Callers:
 *     sub_180030E00 @ 0x180030E00 (sub_180030E00.c)
 *     SHELL32_723 @ 0x1800B9890 (SHELL32_723.c)
 *     sub_1802A1890 @ 0x1802A1890 (sub_1802A1890.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800B9930()
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-18h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
