/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3664
 * Callers:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0BAE@GAA_N@Z @ 0x69998D57 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0CH@GAA_N@Z @ 0x69998DC4 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0CH@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4C.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        int a7,
        int *a8)
{
  int v10; // edx
  _BYTE v12[32]; // [esp+Ch] [ebp-64h] BYREF
  int v13; // [esp+2Ch] [ebp-44h]
  int v14; // [esp+30h] [ebp-40h]
  int v15; // [esp+34h] [ebp-3Ch]
  int v16; // [esp+38h] [ebp-38h]
  _BYTE v17[16]; // [esp+3Ch] [ebp-34h] BYREF
  int v18; // [esp+4Ch] [ebp-24h]
  int v19; // [esp+50h] [ebp-20h]
  int v20; // [esp+54h] [ebp-1Ch]
  int v21; // [esp+58h] [ebp-18h]
  int v22; // [esp+5Ch] [ebp-14h]
  int v23; // [esp+60h] [ebp-10h]
  int v24; // [esp+64h] [ebp-Ch]
  int v25; // [esp+68h] [ebp-8h]

  v22 = *a8;
  v23 = 0;
  v10 = *a6;
  v25 = 0;
  v19 = 0;
  v21 = 0;
  v24 = 8;
  v18 = a7;
  v20 = 1;
  _tlgCreate1Sz<unsigned short>(v17, v10);
  v13 = a5;
  v14 = 0;
  v15 = 1;
  v16 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
}
