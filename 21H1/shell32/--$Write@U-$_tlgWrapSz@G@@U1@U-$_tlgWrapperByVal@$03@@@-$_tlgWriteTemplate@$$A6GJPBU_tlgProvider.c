/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C881A5
 * Callers:
 *     ??$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAAPBGAAJ@Z @ 0x69C8810F (--$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAA.c)
 *     ??$BannerAdded@PBGPBGI@BannerTelemetry@@SGX$$QAPBG0$$QAI@Z @ 0x69D082A8 (--$BannerAdded@PBGPBGI@BannerTelemetry@@SGX$$QAPBG0$$QAI@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR *a7)
{
  const WCHAR *v8; // edx
  _BYTE v11[32]; // [esp+Ch] [ebp-54h] BYREF
  const WCHAR *v12; // [esp+2Ch] [ebp-34h] BYREF
  const WCHAR *v13[8]; // [esp+3Ch] [ebp-24h] BYREF

  v13[5] = 0;
  v13[7] = 0;
  v13[4] = a7;
  v8 = *a6;
  v13[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v13, v8);
  _tlgCreate1Sz<unsigned short>(&v12, *a5);
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}
