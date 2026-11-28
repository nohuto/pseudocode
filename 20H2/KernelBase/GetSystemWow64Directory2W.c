/*
 * XREFs of GetSystemWow64Directory2W @ 0x180058780
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x180058740 (GetSystemWow64DirectoryW.c)
 *     GetSystemWow64Directory2A @ 0x18012C6D0 (GetSystemWow64Directory2A.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x1800588A0 (GetSystemWindowsDirectoryW.c)
 */

UINT __cdecl GetSystemWow64Directory2W(LPWSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  const UNICODE_STRING *v3; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  UINT result; // eax
  unsigned int v6; // edx
  _UNICODE_STRING lpBuffera; // [rsp+20h] [rbp-18h] BYREF

  lpBuffera = 0LL;
  if ( uSize > 0xFFFF )
    LOWORD(uSize) = -1;
  lpBuffera.Buffer = lpBuffer;
  lpBuffera.MaximumLength = 2 * uSize;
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
  v6 = lpBuffera.MaximumLength >> 1;
  if ( v6 < result )
    return result;
  lpBuffera.Length = 2 * GetSystemWindowsDirectoryW(lpBuffera.Buffer, v6);
  if ( !lpBuffera.Length || RtlAppendUnicodeStringToString(&lpBuffera, v3) < 0 )
    return 0;
  lpBuffera.Buffer[(unsigned __int64)lpBuffera.Length >> 1] = 0;
  return lpBuffera.Length >> 1;
}
