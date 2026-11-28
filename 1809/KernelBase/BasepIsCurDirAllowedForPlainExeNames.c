/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x180079F54
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180079F20 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x1800FF9F0 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&Value.Length = 0LL;
  Value.Buffer = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_180109548, &Value);
  return v0 != -1073741789 && v0;
}
