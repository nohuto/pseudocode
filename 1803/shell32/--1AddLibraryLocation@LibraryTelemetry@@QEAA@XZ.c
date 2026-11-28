/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18045418C
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180454600 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18045C7FC (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18045F3D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180462A90 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180462C88 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804543B0 (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(LibraryTelemetry::AddLibraryLocation *this)
{
  *(_QWORD *)this = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
