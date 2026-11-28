/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69ADD48E
 * Callers:
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z @ 0x69ADD454 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z @ 0x69B11C4C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z.c)
 *     ??$InitialNavToDefaultLocation@PBGW4NavigationTarget@@@FileExplorerTelemetry@@SGX$$QAPBG$$QAW4NavigationTarget@@@Z @ 0x69BDDC7D (--$InitialNavToDefaultLocation@PBGW4NavigationTarget@@@FileExplorerTelemetry@@SGX$$QAPBG$$QAW4Na.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6)
{
  _BYTE v9[32]; // [esp+8h] [ebp-44h] BYREF
  const WCHAR *v10[8]; // [esp+28h] [ebp-24h] BYREF

  v10[5] = 0;
  v10[7] = 0;
  v10[4] = a6;
  v10[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v10, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
