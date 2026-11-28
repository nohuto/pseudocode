/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x69CBB79F
 * Callers:
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z @ 0x69CBB971 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z.c)
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MAEXXZ @ 0x69CBBA00 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MAEXXZ @ 0x69CC5000 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7)
{
  _BYTE v8[32]; // [esp+Ch] [ebp-54h] BYREF
  int v9; // [esp+2Ch] [ebp-34h]
  int v10; // [esp+30h] [ebp-30h]
  int v11; // [esp+34h] [ebp-2Ch]
  int v12; // [esp+38h] [ebp-28h]
  int v13; // [esp+3Ch] [ebp-24h]
  int v14; // [esp+40h] [ebp-20h]
  int v15; // [esp+44h] [ebp-1Ch]
  int v16; // [esp+48h] [ebp-18h]
  int v17; // [esp+4Ch] [ebp-14h]
  int v18; // [esp+50h] [ebp-10h]
  int v19; // [esp+54h] [ebp-Ch]
  int v20; // [esp+58h] [ebp-8h]

  v18 = 0;
  v20 = 0;
  v14 = 0;
  v17 = a7;
  v13 = a6;
  v19 = 4;
  v9 = *a5;
  v15 = 4;
  v16 = 0;
  v10 = 0;
  v11 = 8;
  v12 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
