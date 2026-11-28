/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A6D129
 * Callers:
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXPBG@Z @ 0x69A7ABB3 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z @ 0x69ABA16D (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QAEXPBG@Z @ 0x69AC0F70 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        const WCHAR **a7)
{
  _BYTE v10[32]; // [esp+10h] [ebp-54h] BYREF
  int v11; // [esp+30h] [ebp-34h]
  int v12; // [esp+34h] [ebp-30h]
  int v13; // [esp+38h] [ebp-2Ch]
  int v14; // [esp+3Ch] [ebp-28h]
  int v15; // [esp+40h] [ebp-24h]
  int v16; // [esp+44h] [ebp-20h]
  int v17; // [esp+48h] [ebp-1Ch]
  int v18; // [esp+4Ch] [ebp-18h]
  const WCHAR *v19; // [esp+50h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v19, *a7);
  v15 = a6;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  v11 = *a5;
  v12 = 0;
  v13 = 8;
  v14 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
}
