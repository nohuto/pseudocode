/*
 * XREFs of ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18031355C
 * Callers:
 *     _CAppInstanceView::CompleteFileUpdate_::_1_::dtor$0 @ 0x180314A20 (_CAppInstanceView--CompleteFileUpdate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180315240 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow(
        FilePickerTelemetryDesktop::ShowPickerWindow *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::ShowPickerWindow_vtbl *)FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
