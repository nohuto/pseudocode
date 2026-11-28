/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A918
 * Callers:
 *     ??$FailedGetContentUri@AA_N@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QAEXAA_N@Z @ 0x6998FE4C (--$FailedGetContentUri@AA_N@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QAEXAA_N@Z.c)
 *     ??$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRYPOINT@@@Z @ 0x69998E41 (--$SystemPageRedirect@W4SYSTEMENTRYPOINT@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMENTRY.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4FailureCases@1@@Z @ 0x6999E4BE (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELINK@@@Z @ 0x699A4F4F (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SGX$$QAW4SYSTEMPAGELI.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SGX$$QA_N@Z @ 0x69A3A07F (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SGX$$QA_N@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int *a6)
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

  v12 = *a6;
  v8 = a5;
  v13 = 0;
  v14 = 8;
  v15 = 0;
  v9 = 0;
  v10 = 1;
  v11 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
