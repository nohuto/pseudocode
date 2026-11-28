/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CC6D0
 * Callers:
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800680F0 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068360 (-QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        __int64 this,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>>(
           this,
           a2,
           a3);
}
