/*
 * XREFs of _anonymous_namespace_::_DehydrateFileContents @ 0x180432ADC
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804320B8 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 */

__int64 __fastcall anonymous_namespace_::_DehydrateFileContents(HANDLE hDevice, __int64 a2, __int64 a3)
{
  unsigned int Error; // ebx
  __int64 v6; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _QWORD InBuffer[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)hDevice, &FilePlaceholder_ClearPrimaryStream_Start, a3);
  Error = 0;
  InBuffer[1] = a2;
  InBuffer[0] = 0LL;
  if ( !DeviceIoControl(hDevice, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
    Error = ResultFromKnownLastError();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v6, &FilePlaceholder_ClearPrimaryStream_Stop, Error);
  return Error;
}
