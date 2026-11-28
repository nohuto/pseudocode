/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU_tlgWrapperPtrSize@@4ABU?$_tlgWrapperArray@$03@@@Z @ 0x6997ACEA
 * Callers:
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6997AC4D (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        int a9)
{
  int v10; // eax
  const WCHAR *v11; // edx
  const WCHAR *v12; // eax
  _BYTE v15[32]; // [esp+10h] [ebp-84h] BYREF
  const WCHAR *v16; // [esp+30h] [ebp-64h] BYREF
  const WCHAR *v17[20]; // [esp+40h] [ebp-54h] BYREF

  v17[16] = *(const WCHAR **)a9;
  v10 = *(unsigned __int16 *)(a9 + 4);
  v11 = *a6;
  v17[13] = 0;
  v17[15] = 0;
  v17[17] = 0;
  v17[18] = (const WCHAR *)(4 * v10);
  v17[12] = (const WCHAR *)(a9 + 4);
  v17[8] = *a8;
  v17[10] = a8[1];
  v17[4] = *a7;
  v12 = a7[1];
  v17[14] = (const WCHAR *)2;
  v17[19] = 0;
  v17[9] = 0;
  v17[11] = 0;
  v17[5] = 0;
  v17[6] = v12;
  v17[7] = 0;
  _tlgCreate1Sz<unsigned short>(v17, v11);
  _tlgCreate1Sz<unsigned short>(&v16, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v15);
}
