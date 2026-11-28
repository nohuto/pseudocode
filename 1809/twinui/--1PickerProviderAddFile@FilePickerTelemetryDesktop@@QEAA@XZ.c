/*
 * XREFs of ??1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803062EC
 * Callers:
 *     _CFileOpenPickerUIBase::AddFile_::_1_::dtor$1 @ 0x180306CAE (_CFileOpenPickerUIBase--AddFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180307158 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::~PickerProviderAddFile(
        FilePickerTelemetryDesktop::PickerProviderAddFile *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
