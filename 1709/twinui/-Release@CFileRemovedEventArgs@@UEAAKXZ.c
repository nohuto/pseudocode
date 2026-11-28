/*
 * XREFs of ?Release@CFileRemovedEventArgs@@UEAAKXZ @ 0x18035C6C0
 * Callers:
 *     ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x1800FD290 (-Release@CFileRemovedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::Release(CFileUpdateRequestedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(this);
}
