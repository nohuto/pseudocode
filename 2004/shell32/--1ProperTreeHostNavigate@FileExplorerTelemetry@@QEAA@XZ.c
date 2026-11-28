/*
 * XREFs of ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x180419384
 * Callers:
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$2 @ 0x18041C9FD (_CProperTreeHost--_NavigateTo_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005FBD4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ProperTreeHostNavigate::~ProperTreeHostNavigate(
        FileExplorerTelemetry::ProperTreeHostNavigate *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
