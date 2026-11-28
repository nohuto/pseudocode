/*
 * XREFs of ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18001BB30
 * Callers:
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x180106230 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ @ 0x180106240 (-Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::JumpView::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(this);
}
