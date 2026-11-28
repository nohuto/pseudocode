/*
 * XREFs of ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x180147F00
 * Callers:
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CE8C0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ @ 0x1800CE8D0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WBA@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ @ 0x1800CE8E0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ @ 0x1800CE8F0 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ.c)
 *     ?Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAKXZ @ 0x1800CE900 (-Release@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::Release(this);
}
