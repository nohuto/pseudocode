/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U_tlgWrapperPtrSize@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU_tlgWrapperPtrSize@@@Z @ 0x698A3ABC
 * Callers:
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXUtagPOINT@@@Z @ 0x69D0C004 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXUtagPOINT@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperPtrSize>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int *a6)
{
  _BYTE v7[32]; // [esp+Ch] [ebp-44h] BYREF
  int v8; // [esp+2Ch] [ebp-24h]
  int v9; // [esp+30h] [ebp-20h]
  int v10; // [esp+34h] [ebp-1Ch]
  int v11; // [esp+38h] [ebp-18h]
  int v12; // [esp+3Ch] [ebp-14h]
  int v13; // [esp+40h] [ebp-10h]
  int v14; // [esp+44h] [ebp-Ch]
  int v15; // [esp+48h] [ebp-8h]

  v13 = 0;
  v12 = *a6;
  v14 = a6[1];
  v15 = 0;
  v9 = 0;
  v10 = 8;
  v8 = *a5;
  v11 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
