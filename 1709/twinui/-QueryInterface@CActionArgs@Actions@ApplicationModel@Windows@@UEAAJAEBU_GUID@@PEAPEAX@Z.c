/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C380
 * Callers:
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FEC80 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FEEF0 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        Windows::ApplicationModel::Actions::CActionArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>>(
           (Microsoft::WRL::FtmBase *)this,
           riid,
           ppvObject);
}
