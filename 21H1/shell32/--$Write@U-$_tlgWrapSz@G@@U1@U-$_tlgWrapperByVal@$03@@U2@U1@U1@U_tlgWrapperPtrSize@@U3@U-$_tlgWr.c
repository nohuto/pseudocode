/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@433ABU_tlgWrapperPtrSize@@5ABU?$_tlgWrapperArray@$03@@33556@Z @ 0x6997A5B3
 * Callers:
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z @ 0x6997A483 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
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
        int a13,
        const WCHAR **a14,
        const WCHAR **a15,
        const WCHAR **a16,
        const WCHAR **a17,
        int a18)
{
  int v18; // eax
  const WCHAR *v19; // edx
  const WCHAR *v20; // eax
  const WCHAR *v21; // edx
  int v22; // eax
  const WCHAR *v23; // eax
  const WCHAR *v24; // edx
  _BYTE v28[32]; // [esp+1Ch] [ebp-124h] BYREF
  const WCHAR *v29; // [esp+3Ch] [ebp-104h] BYREF
  const WCHAR *v30[12]; // [esp+4Ch] [ebp-F4h] BYREF
  const WCHAR *v31; // [esp+7Ch] [ebp-C4h] BYREF
  const WCHAR *v32[20]; // [esp+8Ch] [ebp-B4h] BYREF
  const WCHAR *v33; // [esp+DCh] [ebp-64h] BYREF
  const WCHAR *v34[20]; // [esp+ECh] [ebp-54h] BYREF

  v34[13] = 0;
  v34[15] = 0;
  v34[17] = 0;
  v34[19] = 0;
  v34[9] = 0;
  v34[11] = 0;
  v34[5] = 0;
  v34[7] = 0;
  v34[16] = *(const WCHAR **)a18;
  v18 = *(unsigned __int16 *)(a18 + 4);
  v34[12] = (const WCHAR *)(a18 + 4);
  v34[18] = (const WCHAR *)(4 * v18);
  v34[8] = *a17;
  v19 = *a15;
  v34[10] = a17[1];
  v34[4] = *a16;
  v20 = a16[1];
  v34[14] = (const WCHAR *)2;
  v34[6] = v20;
  _tlgCreate1Sz<unsigned short>(v34, v19);
  _tlgCreate1Sz<unsigned short>(&v33, *a14);
  v21 = *a10;
  v32[13] = 0;
  v32[14] = (const WCHAR *)2;
  v32[15] = 0;
  v32[16] = *(const WCHAR **)a13;
  v22 = *(unsigned __int16 *)(a13 + 4);
  v32[12] = (const WCHAR *)(a13 + 4);
  v32[18] = (const WCHAR *)(4 * v22);
  v32[17] = 0;
  v32[8] = *a12;
  v32[10] = a12[1];
  v32[19] = 0;
  v32[9] = 0;
  v32[4] = *a11;
  v23 = a11[1];
  v32[11] = 0;
  v32[5] = 0;
  v32[6] = v23;
  v32[7] = 0;
  _tlgCreate1Sz<unsigned short>(v32, v21);
  _tlgCreate1Sz<unsigned short>(&v31, *a9);
  v30[8] = a8;
  v24 = *a6;
  v30[10] = (const WCHAR *)4;
  v30[6] = (const WCHAR *)4;
  v30[9] = 0;
  v30[11] = 0;
  v30[4] = a7;
  v30[5] = 0;
  v30[7] = 0;
  _tlgCreate1Sz<unsigned short>(v30, v24);
  _tlgCreate1Sz<unsigned short>(&v29, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x12u, (PEVENT_DATA_DESCRIPTOR)v28);
}
