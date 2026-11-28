/*
 * XREFs of AllocateDriverGlobalIFRLog @ 0x1C0028820
 * Callers:
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x1C000CCF8 (RtlStringCchCopyA.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 AllocateDriverGlobalIFRLog()
{
  size_t v0; // rdx
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v3[6]; // [rsp+28h] [rbp-38h] BYREF

  memset(v3, 0, sizeof(v3));
  v2 = 8LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v2);
  v3[2] = 0LL;
  v3[0] = 48LL;
  LOBYTE(v3[4]) = 0;
  HIDWORD(v3[3]) = 16;
  LOBYTE(v3[3]) = 0;
  v3[1] = 0xC800000200LL;
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v3[4], v0, "DriverGlobal");
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v3, &WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink);
  if ( (int)result < 0 )
    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
  return result;
}
