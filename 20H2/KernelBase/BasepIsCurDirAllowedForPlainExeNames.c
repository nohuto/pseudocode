/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x18007F674
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x18007F640 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x18012A280 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_180134348, &Value);
  return v0 != -1073741789 && v0;
}
