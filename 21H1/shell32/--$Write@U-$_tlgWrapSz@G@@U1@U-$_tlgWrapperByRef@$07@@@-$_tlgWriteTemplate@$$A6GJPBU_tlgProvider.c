/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A37BD
 * Callers:
 *     ??$NavModuleControlPanelPageNavigation@AAPAGAAPAG@ControlPanelNavigationTelemetry@@SGXAAPAG0@Z @ 0x699A500B (--$NavModuleControlPanelPageNavigation@AAPAGAAPAG@ControlPanelNavigationTelemetry@@SGXAAPAG0@Z.c)
 *     ??$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAGAAY00$$CBG@Z @ 0x699A507A (--$NavModuleControlPanelPageNavigation@PAGAAY00$$CBG@ControlPanelNavigationTelemetry@@SGX$$QAPAG.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int *a6,
        int *a7)
{
  int v8; // edx
  _BYTE v11[32]; // [esp+Ch] [ebp-54h] BYREF
  _BYTE v12[16]; // [esp+2Ch] [ebp-34h] BYREF
  _BYTE v13[16]; // [esp+3Ch] [ebp-24h] BYREF
  int v14; // [esp+4Ch] [ebp-14h]
  int v15; // [esp+50h] [ebp-10h]
  int v16; // [esp+54h] [ebp-Ch]
  int v17; // [esp+58h] [ebp-8h]

  v15 = 0;
  v17 = 0;
  v8 = *a6;
  v14 = *a7;
  v16 = 8;
  _tlgCreate1Sz<unsigned short>(v13, v8);
  _tlgCreate1Sz<unsigned short>(v12, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}
