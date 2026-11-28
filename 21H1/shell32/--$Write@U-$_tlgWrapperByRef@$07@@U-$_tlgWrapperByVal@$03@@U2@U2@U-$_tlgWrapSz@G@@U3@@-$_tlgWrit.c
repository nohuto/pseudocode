/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapSz@G@@5@Z @ 0x69ABF7EC
 * Callers:
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  int v11; // eax
  _BYTE v14[32]; // [esp+10h] [ebp-84h] BYREF
  int v15; // [esp+30h] [ebp-64h]
  int v16; // [esp+34h] [ebp-60h]
  int v17; // [esp+38h] [ebp-5Ch]
  int v18; // [esp+3Ch] [ebp-58h]
  int v19; // [esp+40h] [ebp-54h]
  int v20; // [esp+44h] [ebp-50h]
  int v21; // [esp+48h] [ebp-4Ch]
  int v22; // [esp+4Ch] [ebp-48h]
  int v23; // [esp+50h] [ebp-44h]
  int v24; // [esp+54h] [ebp-40h]
  int v25; // [esp+58h] [ebp-3Ch]
  int v26; // [esp+5Ch] [ebp-38h]
  int v27; // [esp+60h] [ebp-34h]
  int v28; // [esp+64h] [ebp-30h]
  int v29; // [esp+68h] [ebp-2Ch]
  int v30; // [esp+6Ch] [ebp-28h]
  const WCHAR *v31; // [esp+70h] [ebp-24h] BYREF
  const WCHAR *v32; // [esp+80h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v32, *a10);
  _tlgCreate1Sz<unsigned short>(&v31, *a9);
  v27 = a8;
  v23 = a7;
  v19 = a6;
  v29 = 4;
  v25 = 4;
  v11 = *a5;
  v21 = 4;
  v15 = v11;
  v28 = 0;
  v30 = 0;
  v24 = 0;
  v26 = 0;
  v20 = 0;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
