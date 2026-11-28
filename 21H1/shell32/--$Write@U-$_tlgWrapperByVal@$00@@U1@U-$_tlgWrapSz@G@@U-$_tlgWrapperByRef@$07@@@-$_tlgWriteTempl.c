/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@3ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A373F
 * Callers:
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4PinningEventType@1@AAI$$QAPBG@Z @ 0x6999E51F (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelem.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int *a7,
        int *a8)
{
  int v10; // edx
  _BYTE v12[32]; // [esp+Ch] [ebp-64h] BYREF
  int v13; // [esp+2Ch] [ebp-44h]
  int v14; // [esp+30h] [ebp-40h]
  int v15; // [esp+34h] [ebp-3Ch]
  int v16; // [esp+38h] [ebp-38h]
  int v17; // [esp+3Ch] [ebp-34h]
  int v18; // [esp+40h] [ebp-30h]
  int v19; // [esp+44h] [ebp-2Ch]
  int v20; // [esp+48h] [ebp-28h]
  _BYTE v21[16]; // [esp+4Ch] [ebp-24h] BYREF
  int v22; // [esp+5Ch] [ebp-14h]
  int v23; // [esp+60h] [ebp-10h]
  int v24; // [esp+64h] [ebp-Ch]
  int v25; // [esp+68h] [ebp-8h]

  v22 = *a8;
  v23 = 0;
  v24 = 8;
  v10 = *a7;
  v25 = 0;
  _tlgCreate1Sz<unsigned short>(v21, v10);
  v17 = a6;
  v13 = a5;
  v18 = 0;
  v19 = 1;
  v20 = 0;
  v14 = 0;
  v15 = 1;
  v16 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
}
