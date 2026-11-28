/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180106040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::QueryInterface(
           (Windows::Internal::Shell::JumpView::JumpListBrokered *)(a1 - 8),
           a2,
           a3);
}
