/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3@Z @ 0x69AB6E21
 * Callers:
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z @ 0x699A78F1 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z.c)
 *     ??$ResetToRecommendedProgId@AAPBGAAPAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXAAPBGAAPAG@Z @ 0x69AB6DC1 (--$ResetToRecommendedProgId@AAPBGAAPAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXAAPBGAAP.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  _BYTE v9[32]; // [esp+10h] [ebp-44h] BYREF
  const WCHAR *v10; // [esp+30h] [ebp-24h] BYREF
  const WCHAR *v11; // [esp+40h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v11, *a6);
  _tlgCreate1Sz<unsigned short>(&v10, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
