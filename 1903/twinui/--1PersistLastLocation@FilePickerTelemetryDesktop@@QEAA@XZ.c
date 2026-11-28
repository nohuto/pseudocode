/*
 * XREFs of ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180355244
 * Callers:
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$0 @ 0x18035587F (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180315240 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation(
        FilePickerTelemetryDesktop::PersistLastLocation *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::PersistLastLocation_vtbl *)FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
