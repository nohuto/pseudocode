/*
 * XREFs of BasepRemoteIsSMBv1 @ 0x1800E4020
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x18006B1D0 (GetFileInformationByHandleEx.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall BasepRemoteIsSMBv1(void *a1)
{
  unsigned int v1; // ebx
  _BYTE FileInformation[4]; // [rsp+20h] [rbp-98h] BYREF
  int v4; // [rsp+24h] [rbp-94h]
  __int16 v5; // [rsp+28h] [rbp-90h]

  v1 = 0;
  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, FileInformation, 0x74u) && v4 == 0x20000 )
    return v5 == 1;
  return v1;
}
