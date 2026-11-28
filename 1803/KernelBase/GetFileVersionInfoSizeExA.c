/*
 * XREFs of GetFileVersionInfoSizeExA @ 0x180076620
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExA(DWORD dwFlags, LPCSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v5; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lpwstrFilename);
  v5 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 < 0 )
  {
    SetLastError_0(v5);
    return 0;
  }
  else
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSize;
  }
}
