/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800DB978
 * Callers:
 *     ?GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800139C0 (-GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800DB850 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     wil::details::RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce__&_ @ 0x1800DB8FC (wil--details--RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce__-_.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x180556584 (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        BOOL a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8), a2);
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = a2;
  return result;
}
