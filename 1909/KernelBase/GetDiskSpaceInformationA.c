/*
 * XREFs of GetDiskSpaceInformationA @ 0x1800FF280
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057E54 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskSpaceInformationW @ 0x1800FF2F0 (GetDiskSpaceInformationW.c)
 */

HRESULT __stdcall GetDiskSpaceInformationA(LPCSTR rootPath, DISK_SPACE_INFORMATION *diskSpaceInfo)
{
  const CHAR *v3; // rdx
  HRESULT result; // eax
  HRESULT DiskSpaceInformationW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v3 = "\\";
  if ( rootPath )
    v3 = rootPath;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, v3) )
  {
    DiskSpaceInformationW = GetDiskSpaceInformationW(UnicodeString.Buffer, diskSpaceInfo);
    RtlFreeUnicodeString(&UnicodeString);
    return DiskSpaceInformationW;
  }
  else
  {
    result = NtCurrentTeb()->LastErrorValue;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
