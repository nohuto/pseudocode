/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@5ABU?$_tlgWrapperByVal@$00@@@Z @ 0x698A35C6
 * Callers:
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG0_N@Z @ 0x699939D4 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG0_N@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        _DWORD *a7,
        int *a8,
        int a9)
{
  int v9; // edx
  _BYTE v13[32]; // [esp+14h] [ebp-74h] BYREF
  int v14; // [esp+34h] [ebp-54h]
  int v15; // [esp+38h] [ebp-50h]
  int v16; // [esp+3Ch] [ebp-4Ch]
  int v17; // [esp+40h] [ebp-48h]
  int v18; // [esp+44h] [ebp-44h]
  int v19; // [esp+48h] [ebp-40h]
  int v20; // [esp+4Ch] [ebp-3Ch]
  int v21; // [esp+50h] [ebp-38h]
  _BYTE v22[16]; // [esp+54h] [ebp-34h] BYREF
  _BYTE v23[16]; // [esp+64h] [ebp-24h] BYREF
  int v24; // [esp+74h] [ebp-14h]
  int v25; // [esp+78h] [ebp-10h]
  int v26; // [esp+7Ch] [ebp-Ch]
  int v27; // [esp+80h] [ebp-8h]

  v25 = 0;
  v27 = 0;
  v9 = *a8;
  v24 = a9;
  v26 = 1;
  _tlgCreate1Sz<unsigned short>(v23, v9);
  _tlgCreate1Sz<unsigned short>(v22, *a7);
  v18 = a6;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  v14 = *a5;
  v15 = 0;
  v16 = 8;
  v17 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
}
