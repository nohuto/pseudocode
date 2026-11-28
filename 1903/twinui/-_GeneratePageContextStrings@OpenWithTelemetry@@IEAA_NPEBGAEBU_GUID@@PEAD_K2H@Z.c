/*
 * XREFs of ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180272C18
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C56C (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C72C (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C9AC (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026EADC (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180270438 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802703B8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char __fastcall OpenWithTelemetry::_GeneratePageContextStrings(
        OpenWithTelemetry *this,
        const wchar_t *identifier,
        const _GUID *activityId,
        char *identifierURI,
        unsigned __int64 activityNarrowId,
        char *identifier_0)
{
  char v9; // bl
  OLECHAR activityWideId[40]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(activityWideId, 0, 0x4EuLL);
  StringFromGUID2(activityId, activityWideId, 39);
  v9 = 0;
  if ( (int)StringCchPrintfA(identifierURI, 0x104uLL, "OpenWithDialog:%ws", identifier) >= 0 )
    return WideCharToMultiByte(0xFDE9u, 0, activityWideId, -1, identifier_0, 39, 0LL, 0LL) > 0;
  return v9;
}
