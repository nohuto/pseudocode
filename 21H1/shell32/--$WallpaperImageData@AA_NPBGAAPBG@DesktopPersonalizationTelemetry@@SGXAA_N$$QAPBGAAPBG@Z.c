/*
 * XREFs of ??$WallpaperImageData@AA_NPBGAAPBG@DesktopPersonalizationTelemetry@@SGXAA_N$$QAPBGAAPBG@Z @ 0x69C8807B
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLog.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        char *a1,
        const WCHAR **a2,
        const WCHAR **a3)
{
  _DWORD *v5; // eax
  _QWORD *v6; // edi
  const WCHAR *v7; // esi
  char v9; // [esp+Fh] [ebp-5Dh] BYREF
  _BYTE v10[32]; // [esp+10h] [ebp-5Ch] BYREF
  char *v11; // [esp+30h] [ebp-3Ch]
  int v12; // [esp+34h] [ebp-38h]
  int v13; // [esp+38h] [ebp-34h]
  int v14; // [esp+3Ch] [ebp-30h]
  const WCHAR *v15; // [esp+40h] [ebp-2Ch] BYREF
  const WCHAR *v16; // [esp+50h] [ebp-1Ch] BYREF

  v5 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(_lambda_db6189befa7cf90742b84cd8d72f597d_::_lambda_invoker_cdecl_);
  v6 = (_QWORD *)v5[1];
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v7 = *a2;
      v9 = *a1;
      _tlgCreate1Sz<unsigned short>(&v16, *a3);
      _tlgCreate1Sz<unsigned short>(&v15, v7);
      v13 = 1;
      v11 = &v9;
      v12 = 0;
      v14 = 0;
      LOBYTE(v5) = _tlgWriteTransfer_EtwEventWriteTransfer(
                     (int)v6,
                     (unsigned __int8 *)&byte_69872A0B,
                     0,
                     0,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v5;
}
