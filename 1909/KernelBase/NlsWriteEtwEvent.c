/*
 * XREFs of NlsWriteEtwEvent @ 0x1800CDDE0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800C38E0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800C5030 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800CA900 (LoadCodePageAsDLL.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 *     WriteErasETW @ 0x1800CF670 (WriteErasETW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NlsWriteEtwEvent(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  NTSTATUS result; // eax
  REGHANDLE RegHandle; // [rsp+30h] [rbp+8h] BYREF

  RegHandle = a1;
  if ( a1 )
    return EtwEventWrite(a1, a2, a3, a4);
  result = EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, a2, a3, a4);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
