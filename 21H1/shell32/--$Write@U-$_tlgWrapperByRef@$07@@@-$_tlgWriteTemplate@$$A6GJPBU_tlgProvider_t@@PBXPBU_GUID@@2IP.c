/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A849
 * Callers:
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SGXXZ @ 0x699A0F57 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SGXXZ.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SGXXZ @ 0x699A3484 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SGXXZ.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SGXXZ @ 0x69A3E5BB (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SGXXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int *a5)
{
  _BYTE v6[32]; // [esp+4h] [ebp-34h] BYREF
  int v7; // [esp+24h] [ebp-14h]
  int v8; // [esp+28h] [ebp-10h]
  int v9; // [esp+2Ch] [ebp-Ch]
  int v10; // [esp+30h] [ebp-8h]

  v9 = 8;
  v8 = 0;
  v7 = *a5;
  v10 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
