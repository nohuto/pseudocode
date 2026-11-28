/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x180078854
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180078820 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x1800FD0D0 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&Value.Length = 0LL;
  Value.Buffer = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801073D0, &Value);
  return v0 != -1073741789 && v0;
}
