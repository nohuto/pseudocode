/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FEEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
           (Windows::ApplicationModel::Actions::CActionArgs *)(a1 - 96),
           a2,
           a3);
}
