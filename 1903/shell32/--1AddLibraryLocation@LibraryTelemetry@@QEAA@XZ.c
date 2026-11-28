/*
 * XREFs of ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804C934C
 * Callers:
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C96E0 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1934 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D47E0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804D7E8C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804D8174 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804C94C8 (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(LibraryTelemetry::AddLibraryLocation *this)
{
  *(_QWORD *)this = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
