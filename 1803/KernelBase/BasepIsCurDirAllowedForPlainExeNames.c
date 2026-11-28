/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x18006A2A8
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x18006A280 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x1800E8660 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)&Value.Length = 0;
  Value.Buffer = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1800F12F0, &Value);
  return v0 != -1073741789 && v0;
}
