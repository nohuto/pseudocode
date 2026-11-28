/*
 * XREFs of NlsWriteEtwEvent @ 0x1800CF610
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800C6AB0 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 *     WriteErasETW @ 0x1800D0C50 (WriteErasETW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D173C (SetUserGeoNameAndIdHelper.c)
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
