/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C00AD74C
 * Callers:
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x1C02371B0 (RssControlDeleteInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  int *v2; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h]
  int v4; // [rsp+3Ch] [rbp-1Ch]

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v4 = 0;
    v2 = &RssGroupStartingIndex;
    v3 = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, &v2);
  }
  return result;
}
