/*
 * XREFs of ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x18036B434
 * Callers:
 *     ?CheckAndReportError@@YAXJIZZ @ 0x1803694D4 (-CheckAndReportError@@YAXJIZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

void __fastcall OriginateErrorWithFormattedResourceStringArgsList(unsigned int a1, HINSTANCE a2, UINT a3, char **a4)
{
  WCHAR Buffer[520]; // [rsp+40h] [rbp-838h] BYREF
  WCHAR lpBuffer[520]; // [rsp+450h] [rbp-428h] BYREF

  if ( LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 513) )
  {
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, 0x201u, a4) )
      RoOriginateErrorW(a1, 0LL, lpBuffer);
  }
}
