/*
 * XREFs of ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18029EC48
 * Callers:
 *     _CFileOpenPickerUIBase::get_AllowedFileTypes_::_1_::dtor$0 @ 0x1802A20C9 (_CFileOpenPickerUIBase--get_AllowedFileTypes_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18028E528 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::GetAllowedFileTypes::~GetAllowedFileTypes(
        FilePickerTelemetryDesktop::GetAllowedFileTypes *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
