/*
 * XREFs of GetFileVersionInfoSizeExA @ 0x1800B8BD0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoSizeExW @ 0x1800148E0 (GetFileVersionInfoSizeExW.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExA(DWORD dwFlags, LPCSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v5; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lpwstrFilename);
  v5 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 >= 0 )
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSize;
  }
  else
  {
    SetLastError_0(v5);
    return 0;
  }
}
