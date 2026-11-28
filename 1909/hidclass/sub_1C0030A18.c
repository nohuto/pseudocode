/*
 * XREFs of sub_1C0030A18 @ 0x1C0030A18
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 */

__int64 sub_1C0030A18()
{
  GUID v0; // xmm0
  unsigned __int32 v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v0 = (GUID)*((_OWORD *)EventInformation - 1);
  xmmword_1C0024038 = 0LL;
  ProviderId = v0;
  v1 = EtwRegister(&ProviderId, sub_1C0030B40, &dword_1C0024010, &qword_1C0024030);
  if ( !v1 )
    EtwSetInformation(qword_1C0024030, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  return v1;
}
