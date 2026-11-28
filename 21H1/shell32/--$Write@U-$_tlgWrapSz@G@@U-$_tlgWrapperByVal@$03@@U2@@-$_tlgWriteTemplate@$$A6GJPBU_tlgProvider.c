/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x69B10829
 * Callers:
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z @ 0x69B11CED (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z.c)
 *     ??$BannerSuppressed@AAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SGXAAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QAI@Z @ 0x69D083DF (--$BannerSuppressed@AAPBGAAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTeleme.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR *a7)
{
  const WCHAR *v9; // edx
  _BYTE v11[32]; // [esp+Ch] [ebp-54h] BYREF
  const WCHAR *v12[12]; // [esp+2Ch] [ebp-34h] BYREF

  v12[8] = a7;
  v9 = *a5;
  v12[10] = (const WCHAR *)4;
  v12[6] = (const WCHAR *)4;
  v12[9] = 0;
  v12[11] = 0;
  v12[4] = a6;
  v12[5] = 0;
  v12[7] = 0;
  _tlgCreate1Sz<unsigned short>(v12, v9);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}
