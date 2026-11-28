/*
 * XREFs of ??$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAAPBGAAJ@Z @ 0x69C8810F
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLog.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C881A5 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        int a1,
        int *a2,
        int *a3)
{
  _DWORD *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v4 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(_lambda_db6189befa7cf90742b84cd8d72f597d_::_lambda_invoker_cdecl_);
  v5 = (_QWORD *)v4[1];
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = (int)L"CDesktopWallpaper::SetWallpaper";
      v10 = *a3;
      v9 = *a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                     v6,
                     (int)&word_69872A5A,
                     v6,
                     v6,
                     (int)&v8,
                     (int)&v9,
                     (int)&v10);
    }
  }
  return (char)v4;
}
