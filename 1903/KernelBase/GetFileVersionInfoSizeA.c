/*
 * XREFs of GetFileVersionInfoSizeA @ 0x180081340
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoSizeExW @ 0x1800157F0 (GetFileVersionInfoSizeExW.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v3; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lptstrFilename);
  v3 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 < 0 )
  {
    SetLastError_0(v3);
    return 0;
  }
  else
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(1u, UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSize;
  }
}
