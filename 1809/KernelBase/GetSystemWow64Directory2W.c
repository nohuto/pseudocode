/*
 * XREFs of GetSystemWow64Directory2W @ 0x18005D860
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x18005D820 (GetSystemWow64DirectoryW.c)
 *     GetSystemWow64Directory2A @ 0x180101D10 (GetSystemWow64Directory2A.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18005D980 (GetSystemWindowsDirectoryW.c)
 */

UINT __cdecl GetSystemWow64Directory2W(LPWSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  const UNICODE_STRING *v3; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  UINT result; // eax
  unsigned int v6; // edx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination.Buffer = lpBuffer;
  if ( uSize > 0xFFFF )
    LOWORD(uSize) = -1;
  *(_QWORD *)&Destination.Length = 0LL;
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * uSize);
  switch ( ImageFileMachineType )
  {
    case 1u:
      v3 = (const UNICODE_STRING *)&hostDir;
      break;
    case 0x14Cu:
      v3 = &x86Dir;
      break;
    case 0x1C4u:
      v3 = (const UNICODE_STRING *)&armDir;
      break;
    case 0x8664u:
      v3 = (const UNICODE_STRING *)&amd64Dir;
      break;
    case 0xAA64u:
      v3 = (const UNICODE_STRING *)&arm64Dir;
      break;
    default:
      RtlSetLastWin32Error(0xA0u);
      return 0;
  }
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(0LL, 0);
  if ( !SystemWindowsDirectoryW )
    return 0;
  result = SystemWindowsDirectoryW + (v3->Length >> 1);
  v6 = Destination.MaximumLength >> 1;
  if ( v6 < result )
    return result;
  Destination.Length = 2 * GetSystemWindowsDirectoryW(Destination.Buffer, v6);
  if ( !Destination.Length || RtlAppendUnicodeStringToString(&Destination, v3) < 0 )
    return 0;
  Destination.Buffer[(unsigned __int64)Destination.Length >> 1] = 0;
  return Destination.Length >> 1;
}
