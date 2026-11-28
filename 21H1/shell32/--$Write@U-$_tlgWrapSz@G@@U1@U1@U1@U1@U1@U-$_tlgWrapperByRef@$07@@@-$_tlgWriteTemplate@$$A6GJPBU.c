/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33333ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A3152
 * Callers:
 *     ??$SetAppAsRecommendedDefaultFailed@AAPBGAAPBGPAGPAGPAGPAG@DefaultAssocTelemetry@@SGXAAPBG0$$QAPAG111@Z @ 0x69992451 (--$SetAppAsRecommendedDefaultFailed@AAPBGAAPBGPAGPAGPAGPAG@DefaultAssocTelemetry@@SGXAAPBG0$$QAP.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        int *a10,
        int *a11)
{
  int v11; // edx
  _BYTE v15[32]; // [esp+1Ch] [ebp-94h] BYREF
  _BYTE v16[16]; // [esp+3Ch] [ebp-74h] BYREF
  _BYTE v17[16]; // [esp+4Ch] [ebp-64h] BYREF
  _BYTE v18[16]; // [esp+5Ch] [ebp-54h] BYREF
  _BYTE v19[16]; // [esp+6Ch] [ebp-44h] BYREF
  _BYTE v20[16]; // [esp+7Ch] [ebp-34h] BYREF
  _BYTE v21[16]; // [esp+8Ch] [ebp-24h] BYREF
  int v22; // [esp+9Ch] [ebp-14h]
  int v23; // [esp+A0h] [ebp-10h]
  int v24; // [esp+A4h] [ebp-Ch]
  int v25; // [esp+A8h] [ebp-8h]

  v23 = 0;
  v25 = 0;
  v11 = *a10;
  v22 = *a11;
  v24 = 8;
  _tlgCreate1Sz<unsigned short>(v21, v11);
  _tlgCreate1Sz<unsigned short>(v20, *a9);
  _tlgCreate1Sz<unsigned short>(v19, *a8);
  _tlgCreate1Sz<unsigned short>(v18, *a7);
  _tlgCreate1Sz<unsigned short>(v17, *a6);
  _tlgCreate1Sz<unsigned short>(v16, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v15);
}
