/*
 * XREFs of ?Release@CCachedFileUpdaterUI@@UEAAKXZ @ 0x18031B280
 * Callers:
 *     ?Release@CCachedFileUpdaterUI@@W7EAAKXZ @ 0x1800D4DE0 (-Release@CCachedFileUpdaterUI@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBA@EAAKXZ @ 0x1800D4DF0 (-Release@CCachedFileUpdaterUI@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBI@EAAKXZ @ 0x1800D4E00 (-Release@CCachedFileUpdaterUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterUI::Release(CCachedFileUpdaterUI *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(this);
}
