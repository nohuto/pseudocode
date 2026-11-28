/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CAC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
           (Windows::ApplicationModel::Actions::CActionArgs *)(a1 - 8),
           a2,
           a3);
}
