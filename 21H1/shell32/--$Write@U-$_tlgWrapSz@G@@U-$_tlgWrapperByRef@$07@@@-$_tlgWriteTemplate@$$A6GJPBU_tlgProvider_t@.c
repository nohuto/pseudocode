/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A68B
 * Callers:
 *     ??$EnumeratingEdgeFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z @ 0x69991102 (--$EnumeratingEdgeFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z.c)
 *     ??$SkippedSpartanFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z @ 0x69991164 (--$SkippedSpartanFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z.c)
 *     ??$FolderView_ColumnHeaderClicked@PAG@FileExplorerTelemetry@@SGX$$QAPAG@Z @ 0x69A39D2B (--$FolderView_ColumnHeaderClicked@PAG@FileExplorerTelemetry@@SGX$$QAPAG@Z.c)
 *     ??$Extension@PAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QAEX$$QAPAG@Z @ 0x69A96A98 (--$Extension@PAG@OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QAEX$$QAPAG@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  const WCHAR *v7; // edx
  _BYTE v10[32]; // [esp+Ch] [ebp-44h] BYREF
  const WCHAR *v11[8]; // [esp+2Ch] [ebp-24h] BYREF

  v11[5] = 0;
  v11[7] = 0;
  v7 = *a5;
  v11[4] = *a6;
  v11[6] = (const WCHAR *)8;
  _tlgCreate1Sz<unsigned short>(v11, v7);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
}
