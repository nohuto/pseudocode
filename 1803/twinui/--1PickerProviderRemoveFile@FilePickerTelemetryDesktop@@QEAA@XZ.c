/*
 * XREFs of ??1PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18029EC98
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A0D90 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _CFileOpenPickerUIBase::RemoveFile_::_1_::dtor$0 @ 0x1802A0E8A (_CFileOpenPickerUIBase--RemoveFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18029F9F4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderRemoveFile::~PickerProviderRemoveFile(
        FilePickerTelemetryDesktop::PickerProviderRemoveFile *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
