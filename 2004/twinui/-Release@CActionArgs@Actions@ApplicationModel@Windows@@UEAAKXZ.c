/*
 * XREFs of ?Release@CActionArgs@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x180145800
 * Callers:
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CB300 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@WFI@EAAKXZ @ 0x1800CB310 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::Release(this);
}
