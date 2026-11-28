/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x180078034
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180078000 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x180107D20 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801123D8, &Value);
  return v0 != -1073741789 && v0;
}
