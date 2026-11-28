/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@554@Z @ 0x69A25EA4
 * Callers:
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QAEXPBG00H@Z @ 0x69A2708D (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QAEXPBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QAEXPBG00H@Z @ 0x69A2714E (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QAEXPBG00H@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR *a10)
{
  const WCHAR *v10; // edx
  _BYTE v14[32]; // [esp+18h] [ebp-84h] BYREF
  int v15; // [esp+38h] [ebp-64h]
  int v16; // [esp+3Ch] [ebp-60h]
  int v17; // [esp+40h] [ebp-5Ch]
  int v18; // [esp+44h] [ebp-58h]
  int v19; // [esp+48h] [ebp-54h]
  int v20; // [esp+4Ch] [ebp-50h]
  int v21; // [esp+50h] [ebp-4Ch]
  int v22; // [esp+54h] [ebp-48h]
  const WCHAR *v23; // [esp+58h] [ebp-44h] BYREF
  const WCHAR *v24; // [esp+68h] [ebp-34h] BYREF
  const WCHAR *v25[8]; // [esp+78h] [ebp-24h] BYREF

  v25[5] = 0;
  v25[7] = 0;
  v10 = *a9;
  v25[4] = a10;
  v25[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v25, v10);
  _tlgCreate1Sz<unsigned short>(&v24, *a8);
  _tlgCreate1Sz<unsigned short>(&v23, *a7);
  v19 = a6;
  v20 = 0;
  v15 = *a5;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, RelatedActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
