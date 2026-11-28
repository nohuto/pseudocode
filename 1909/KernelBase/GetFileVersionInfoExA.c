/*
 * XREFs of GetFileVersionInfoExA @ 0x180085240
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x1800155A0 (GetFileVersionInfoExW.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

BOOL __stdcall GetFileVersionInfoExA(DWORD dwFlags, LPCSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  NTSTATUS v8; // eax
  BOOL FileVersionInfo; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lpwstrFilename);
  v8 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v8 < 0 )
  {
    SetLastError_0(v8);
    return 0;
  }
  else
  {
    FileVersionInfo = GetFileVersionInfoExW(dwFlags, UnicodeString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfo;
  }
}
