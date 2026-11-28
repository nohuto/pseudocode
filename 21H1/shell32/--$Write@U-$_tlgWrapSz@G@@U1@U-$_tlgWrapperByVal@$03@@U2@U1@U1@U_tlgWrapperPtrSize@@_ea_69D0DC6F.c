/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@433ABU_tlgWrapperPtrSize@@5ABU?$_tlgWrapperArray@$03@@@Z @ 0x69D0DC6F
 * Callers:
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z @ 0x6997A483 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11,
        const WCHAR **a12,
        int a13)
{
  int v13; // eax
  const WCHAR *v14; // edx
  const WCHAR *v15; // eax
  const WCHAR *v16; // edx
  _BYTE v20[32]; // [esp+14h] [ebp-C4h] BYREF
  const WCHAR *v21; // [esp+34h] [ebp-A4h] BYREF
  const WCHAR *v22[12]; // [esp+44h] [ebp-94h] BYREF
  const WCHAR *v23; // [esp+74h] [ebp-64h] BYREF
  const WCHAR *v24[20]; // [esp+84h] [ebp-54h] BYREF

  v24[13] = 0;
  v24[15] = 0;
  v24[17] = 0;
  v24[19] = 0;
  v24[9] = 0;
  v24[11] = 0;
  v24[5] = 0;
  v24[7] = 0;
  v24[16] = *(const WCHAR **)a13;
  v13 = *(unsigned __int16 *)(a13 + 4);
  v24[12] = (const WCHAR *)(a13 + 4);
  v24[18] = (const WCHAR *)(4 * v13);
  v24[8] = *a12;
  v14 = *a10;
  v24[10] = a12[1];
  v24[4] = *a11;
  v15 = a11[1];
  v24[14] = (const WCHAR *)2;
  v24[6] = v15;
  _tlgCreate1Sz<unsigned short>(v24, v14);
  _tlgCreate1Sz<unsigned short>(&v23, *a9);
  v16 = *a6;
  v22[8] = a8;
  v22[10] = (const WCHAR *)4;
  v22[6] = (const WCHAR *)4;
  v22[9] = 0;
  v22[11] = 0;
  v22[4] = a7;
  v22[5] = 0;
  v22[7] = 0;
  _tlgCreate1Sz<unsigned short>(v22, v16);
  _tlgCreate1Sz<unsigned short>(&v21, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0xCu, (PEVENT_DATA_DESCRIPTOR)v20);
}
