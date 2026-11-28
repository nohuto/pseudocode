/*
 * XREFs of TraceLoggingRegisterEx @ 0x18003987C
 * Callers:
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180028260 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180052808 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     DllMain @ 0x1800B7C7C (DllMain.c)
 *     TraceLoggingRegister @ 0x1801118C0 (TraceLoggingRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall TraceLoggingRegisterEx(
        _TlgProvider_t *hProvider,
        void (__fastcall *a2)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *),
        void *pEnableCallback)
{
  _GUID v4; // xmm0
  signed int v5; // eax
  unsigned int v6; // ebx
  _GUID providerId; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_GUID)*((_OWORD *)hProvider->ProviderMetadataPtr - 1);
  hProvider->EnableCallback = 0LL;
  hProvider->CallbackContext = 0LL;
  providerId = v4;
  v5 = EventRegister(&providerId, TlgEnableCallback, hProvider, &hProvider->RegHandle);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    EventSetInformation(hProvider->RegHandle, 2LL, hProvider->ProviderMetadataPtr, *hProvider->ProviderMetadataPtr);
  }
  return v6;
}
