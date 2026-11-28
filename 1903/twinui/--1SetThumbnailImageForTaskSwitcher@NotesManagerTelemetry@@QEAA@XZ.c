/*
 * XREFs of ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE454
 * Callers:
 *     ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x1802E4790 (-SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DF98C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::~SetThumbnailImageForTaskSwitcher(
        NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher *this)
{
  this->__vftable = (NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher_vtbl *)NotesManagerTelemetry::SetThumbnailImageForTaskSwitcher::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
