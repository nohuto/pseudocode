/*
 * XREFs of LoadEnclaveImageA @ 0x1800F8350
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057694 (Basep8BitStringToDynamicUnicodeString.c)
 *     LoadEnclaveImageW @ 0x1800F83A0 (LoadEnclaveImageW.c)
 */

BOOL __stdcall LoadEnclaveImageA(LPVOID lpEnclaveAddress, LPCSTR lpImageName)
{
  BOOL result; // eax
  BOOL EnclaveImageW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpImageName);
  if ( result )
  {
    EnclaveImageW = LoadEnclaveImageW(lpEnclaveAddress, UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return EnclaveImageW;
  }
  return result;
}
