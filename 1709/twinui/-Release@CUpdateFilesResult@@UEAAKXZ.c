/*
 * XREFs of ?Release@CUpdateFilesResult@@UEAAKXZ @ 0x180374080
 * Callers:
 *     ?Release@CUpdateFilesResult@@W7EAAKXZ @ 0x18010A740 (-Release@CUpdateFilesResult@@W7EAAKXZ.c)
 *     ?Release@CUpdateFilesResult@@WBA@EAAKXZ @ 0x18010A750 (-Release@CUpdateFilesResult@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CUpdateFilesResult::Release(CUpdateFilesResult *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal> > *)this);
}
