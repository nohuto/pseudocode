/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18030BA9C
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18030B76C (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3 @ 0x18030B9A5 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$3.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6 @ 0x18030B9DB (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$6.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$7 @ 0x18030B9E7 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$7.c)
 *     ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x18030BE10 (--_ECTargetFileRequest@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F4DA0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
