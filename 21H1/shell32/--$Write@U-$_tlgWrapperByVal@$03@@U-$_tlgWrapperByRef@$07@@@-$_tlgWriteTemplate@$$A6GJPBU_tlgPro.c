/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A36E4
 * Callers:
 *     ??$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z @ 0x69998EA2 (--$SystemPageRedirectFailure@AAJ@ControlPanelNavigationTelemetry@@SGXAAJ@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int *a6)
{
  _BYTE v7[32]; // [esp+4h] [ebp-44h] BYREF
  int v8; // [esp+24h] [ebp-24h]
  int v9; // [esp+28h] [ebp-20h]
  int v10; // [esp+2Ch] [ebp-1Ch]
  int v11; // [esp+30h] [ebp-18h]
  int v12; // [esp+34h] [ebp-14h]
  int v13; // [esp+38h] [ebp-10h]
  int v14; // [esp+3Ch] [ebp-Ch]
  int v15; // [esp+40h] [ebp-8h]

  v14 = 8;
  v13 = 0;
  v12 = *a6;
  v8 = a5;
  v15 = 0;
  v9 = 0;
  v10 = 4;
  v11 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
