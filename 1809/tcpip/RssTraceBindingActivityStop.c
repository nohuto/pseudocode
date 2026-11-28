/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C00BE3F0
 * Callers:
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x1C0233140 (RssControlDeleteInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = &RssGroupStartingIndex;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
