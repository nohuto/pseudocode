/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@555@Z @ 0x69AB6E7B
 * Callers:
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69ABA206 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        int *a5,
        int a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  _BYTE v13[32]; // [esp+1Ch] [ebp-84h] BYREF
  int v14; // [esp+3Ch] [ebp-64h]
  int v15; // [esp+40h] [ebp-60h]
  int v16; // [esp+44h] [ebp-5Ch]
  int v17; // [esp+48h] [ebp-58h]
  int v18; // [esp+4Ch] [ebp-54h]
  int v19; // [esp+50h] [ebp-50h]
  int v20; // [esp+54h] [ebp-4Ch]
  int v21; // [esp+58h] [ebp-48h]
  const WCHAR *v22; // [esp+5Ch] [ebp-44h] BYREF
  const WCHAR *v23; // [esp+6Ch] [ebp-34h] BYREF
  const WCHAR *v24; // [esp+7Ch] [ebp-24h] BYREF
  const WCHAR *v25; // [esp+8Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v25, *a10);
  _tlgCreate1Sz<unsigned short>(&v24, *a9);
  _tlgCreate1Sz<unsigned short>(&v23, *a8);
  _tlgCreate1Sz<unsigned short>(&v22, *a7);
  v18 = a6;
  v19 = 0;
  v14 = *a5;
  v20 = 4;
  v21 = 0;
  v15 = 0;
  v16 = 8;
  v17 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v13);
}
