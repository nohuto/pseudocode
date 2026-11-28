/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x69A75945
 * Callers:
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QAEXJK@Z @ 0x69A76026 (-GetClipboard_@Shell32LoggingTelemetry@@QAEXJK@Z.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B37490 (-ContactPinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B374DD (-ContactUnpinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z.c)
 *     ??$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z @ 0x69BE28E1 (--$ObjectHandlerMetrics@AAIAAI@CoCreateInstanceAsSystemTelemetry@@SGXAAI0@Z.c)
 *     ??$CriticalFailure@AAIH@ShellInfraCriticalFailureProvider@@SGXAAI$$QAH@Z @ 0x69C91185 (--$CriticalFailure@AAIH@ShellInfraCriticalFailureProvider@@SGXAAI$$QAH@Z.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadSchemaFailureType@0@ABJ@Z @ 0x69D0848C (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@ABJ@BannerTelemetry@@SGX$$QAW4LoadS.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  _BYTE v7[32]; // [esp+8h] [ebp-44h] BYREF
  int v8; // [esp+28h] [ebp-24h]
  int v9; // [esp+2Ch] [ebp-20h]
  int v10; // [esp+30h] [ebp-1Ch]
  int v11; // [esp+34h] [ebp-18h]
  int v12; // [esp+38h] [ebp-14h]
  int v13; // [esp+3Ch] [ebp-10h]
  int v14; // [esp+40h] [ebp-Ch]
  int v15; // [esp+44h] [ebp-8h]

  v12 = a6;
  v8 = a5;
  v13 = 0;
  v14 = 4;
  v15 = 0;
  v9 = 0;
  v10 = 4;
  v11 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
