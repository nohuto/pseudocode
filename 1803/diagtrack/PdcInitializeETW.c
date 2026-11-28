/*
 * XREFs of PdcInitializeETW @ 0x180190B18
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x18018F730 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     McGenEventRegister @ 0x1800062DC (McGenEventRegister.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

ULONG __fastcall PdcInitializeETW(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  GUID v3; // xmm0
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  result = _InterlockedIncrement(&g_RegistrationCount);
  if ( result == 1 )
  {
    McGenEventRegister(&PDC_EVENT_PROVIDER, a2, PDC_EVENT_PROVIDER_Context, PDC_EVENT_PROVIDER_Context);
    v3 = (GUID)*((_OWORD *)off_1802D0188 - 1);
    qword_1802D01A8 = 0LL;
    qword_1802D01B0 = 0LL;
    ProviderId = v3;
    result = EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1802D0180, &qword_1802D01A0);
    if ( !result )
      return EventSetInformation(qword_1802D01A0, 2LL, off_1802D0188, *(unsigned __int16 *)off_1802D0188);
  }
  return result;
}
