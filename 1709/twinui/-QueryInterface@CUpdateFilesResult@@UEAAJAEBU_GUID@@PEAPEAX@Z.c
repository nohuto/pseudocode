/*
 * XREFs of ?QueryInterface@CUpdateFilesResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373E10
 * Callers:
 *     ?QueryInterface@CUpdateFilesResult@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010A500 (-QueryInterface@CUpdateFilesResult@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010A5D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFil.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CUpdateFilesResult::QueryInterface(CUpdateFilesResult *this, const _GUID *riid, void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>>(
           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal> > *)this,
           riid,
           ppvObject);
}
