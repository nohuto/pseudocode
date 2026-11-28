/*
 * XREFs of sub_1801B54B8 @ 0x1801B54B8
 * Callers:
 *     sub_1801B5254 @ 0x1801B5254 (sub_1801B5254.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1801B54B8(void *a1)
{
  char FileInformation[8]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  FileInformation[0] = 1;
  IoStatusBlock = 0LL;
  return NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation) >= 0;
}
