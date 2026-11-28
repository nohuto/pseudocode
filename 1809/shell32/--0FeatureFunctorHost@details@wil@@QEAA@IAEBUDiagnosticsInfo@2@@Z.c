/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E2F00
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E2DE0 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     wil::details::RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__&___ptr64_ @ 0x1800E2E88 (wil--details--RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__-___ptr64_.c)
 *     ?EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z @ 0x18054D884 (-EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

wil::details::FeatureFunctorHost *__fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        __int64 a2,
        const struct DiagnosticsInfo *a3)
{
  wil::details::FeatureFunctorHost *result; // rax

  *(_QWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 8));
  *((_QWORD *)this + 3) = a3;
  result = this;
  *((_DWORD *)this + 8) = 10397285;
  return result;
}
