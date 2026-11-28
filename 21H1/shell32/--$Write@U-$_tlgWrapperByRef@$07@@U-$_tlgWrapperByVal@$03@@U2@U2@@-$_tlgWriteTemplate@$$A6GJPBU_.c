/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x69A3A891
 * Callers:
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXI@Z @ 0x699A3546 (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QAEXUtagPOINT@@@Z @ 0x69A45F48 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QAEXUtagPOINT@@@Z.c)
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z @ 0x69B5D524 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z @ 0x69B92082 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QAEXW4CentennialLookup@2@@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z @ 0x69C29F2F (-Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        int a8)
{
  _BYTE v9[32]; // [esp+Ch] [ebp-64h] BYREF
  int v10; // [esp+2Ch] [ebp-44h]
  int v11; // [esp+30h] [ebp-40h]
  int v12; // [esp+34h] [ebp-3Ch]
  int v13; // [esp+38h] [ebp-38h]
  int v14; // [esp+3Ch] [ebp-34h]
  int v15; // [esp+40h] [ebp-30h]
  int v16; // [esp+44h] [ebp-2Ch]
  int v17; // [esp+48h] [ebp-28h]
  int v18; // [esp+4Ch] [ebp-24h]
  int v19; // [esp+50h] [ebp-20h]
  int v20; // [esp+54h] [ebp-1Ch]
  int v21; // [esp+58h] [ebp-18h]
  int v22; // [esp+5Ch] [ebp-14h]
  int v23; // [esp+60h] [ebp-10h]
  int v24; // [esp+64h] [ebp-Ch]
  int v25; // [esp+68h] [ebp-8h]

  v23 = 0;
  v25 = 0;
  v19 = 0;
  v21 = 0;
  v15 = 0;
  v22 = a8;
  v18 = a7;
  v14 = a6;
  v24 = 4;
  v10 = *a5;
  v20 = 4;
  v16 = 4;
  v17 = 0;
  v11 = 0;
  v12 = 8;
  v13 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
