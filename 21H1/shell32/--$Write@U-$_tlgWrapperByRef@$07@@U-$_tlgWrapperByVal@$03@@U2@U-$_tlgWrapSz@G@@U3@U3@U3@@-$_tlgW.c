/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@555@Z @ 0x698A34FB
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69993A6F (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        int a2,
        const GUID *a3,
        int a4,
        int *a5,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  _BYTE v14[32]; // [esp+18h] [ebp-94h] BYREF
  int v15; // [esp+38h] [ebp-74h]
  int v16; // [esp+3Ch] [ebp-70h]
  int v17; // [esp+40h] [ebp-6Ch]
  int v18; // [esp+44h] [ebp-68h]
  int v19; // [esp+48h] [ebp-64h]
  int v20; // [esp+4Ch] [ebp-60h]
  int v21; // [esp+50h] [ebp-5Ch]
  int v22; // [esp+54h] [ebp-58h]
  int v23; // [esp+58h] [ebp-54h]
  int v24; // [esp+5Ch] [ebp-50h]
  int v25; // [esp+60h] [ebp-4Ch]
  int v26; // [esp+64h] [ebp-48h]
  _BYTE v27[16]; // [esp+68h] [ebp-44h] BYREF
  _BYTE v28[16]; // [esp+78h] [ebp-34h] BYREF
  _BYTE v29[16]; // [esp+88h] [ebp-24h] BYREF
  _BYTE v30[16]; // [esp+98h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(v30, *a11);
  _tlgCreate1Sz<unsigned short>(v29, *a10);
  _tlgCreate1Sz<unsigned short>(v28, *a9);
  _tlgCreate1Sz<unsigned short>(v27, *a8);
  v23 = a7;
  v19 = a6;
  v24 = 0;
  v15 = *a5;
  v25 = 4;
  v26 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 8;
  v18 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v14);
}
