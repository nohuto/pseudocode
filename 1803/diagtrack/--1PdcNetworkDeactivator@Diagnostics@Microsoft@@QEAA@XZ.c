/*
 * XREFs of ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180062AF4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$3 @ 0x180063650 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$3.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800B10A4 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkDeactivator::~PdcNetworkDeactivator(
        Microsoft::Diagnostics::PdcNetworkDeactivator *this)
{
  if ( *((_BYTE *)this + 8) )
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(*(_QWORD *)this, 0xFFFFFFFFLL);
}
