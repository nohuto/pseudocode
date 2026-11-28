/*
 * XREFs of sub_14002F1E8 @ 0x14002F1E8
 * Callers:
 *     sub_140009FBC @ 0x140009FBC (sub_140009FBC.c)
 *     sub_140052F34 @ 0x140052F34 (sub_140052F34.c)
 *     sub_140080E28 @ 0x140080E28 (sub_140080E28.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 __fastcall sub_14002F1E8(ULONGLONG *CallbackContext)
{
  GUID v2; // xmm0
  NTSTATUS v3; // eax
  unsigned __int32 v4; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(GUID *)(CallbackContext[1] - 16);
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  ProviderId = v2;
  v3 = EtwEventRegister(&ProviderId, EnableCallback, CallbackContext, CallbackContext + 4);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(
      CallbackContext[4],
      (EVENT_INFO_CLASS)2,
      (PVOID)CallbackContext[1],
      *(unsigned __int16 *)CallbackContext[1]);
  }
  return v4;
}
