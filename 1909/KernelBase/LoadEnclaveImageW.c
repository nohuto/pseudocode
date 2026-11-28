/*
 * XREFs of LoadEnclaveImageW @ 0x1800F7D80
 * Callers:
 *     LoadEnclaveImageA @ 0x1800F7D30 (LoadEnclaveImageA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall LoadEnclaveImageW(LPVOID lpEnclaveAddress, LPCWSTR lpImageName)
{
  int v3; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, lpImageName);
  v3 = LdrLoadEnclaveModule(lpEnclaveAddress, 0LL, &DestinationString);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
