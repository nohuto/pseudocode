/*
 * XREFs of ConsoleCloseIfConsoleHandle @ 0x18001AED4
 * Callers:
 *     ConsoleInitialize @ 0x18001C88C (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

void __fastcall ConsoleCloseIfConsoleHandle(HANDLE *a1)
{
  HANDLE v2; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  int FsInformation; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    if ( ((unsigned int)v2 & 0x10000003) != 3LL )
    {
      if ( NtQueryVolumeInformationFile(v2, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0
        || FsInformation != 80 )
      {
        return;
      }
      NtClose(*a1);
    }
    *a1 = 0LL;
  }
}
