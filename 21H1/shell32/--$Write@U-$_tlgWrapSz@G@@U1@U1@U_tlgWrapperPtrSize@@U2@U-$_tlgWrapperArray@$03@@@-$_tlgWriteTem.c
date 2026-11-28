/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU_tlgWrapperPtrSize@@4ABU?$_tlgWrapperArray@$03@@@Z @ 0x69D0D94F
 * Callers:
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QAEXPBGABUDesktopDataForTracelog@@@Z @ 0x69D0DA61 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QAEXPBGABUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        int a10)
{
  int v10; // eax
  const WCHAR *v11; // eax
  const WCHAR *v12; // eax
  const WCHAR *v13; // edx
  _BYTE v17[32]; // [esp+14h] [ebp-94h] BYREF
  const WCHAR *v18; // [esp+34h] [ebp-74h] BYREF
  const WCHAR *v19; // [esp+44h] [ebp-64h] BYREF
  const WCHAR *v20[20]; // [esp+54h] [ebp-54h] BYREF

  v20[13] = 0;
  v20[15] = 0;
  v20[16] = *(const WCHAR **)a10;
  v10 = *(unsigned __int16 *)(a10 + 4);
  v20[17] = 0;
  v20[19] = 0;
  v20[18] = (const WCHAR *)(4 * v10);
  v20[8] = *a9;
  v11 = a9[1];
  v20[12] = (const WCHAR *)(a10 + 4);
  v20[10] = v11;
  v20[4] = *a8;
  v12 = a8[1];
  v20[9] = 0;
  v20[11] = 0;
  v20[5] = 0;
  v20[7] = 0;
  v13 = *a7;
  v20[14] = (const WCHAR *)2;
  v20[6] = v12;
  _tlgCreate1Sz<unsigned short>(v20, v13);
  _tlgCreate1Sz<unsigned short>(&v19, *a6);
  _tlgCreate1Sz<unsigned short>(&v18, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v17);
}
