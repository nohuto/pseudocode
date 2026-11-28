/*
 * XREFs of ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804C2298
 * Callers:
 *     _CNewMenu::InvokeCommand_::_1_::dtor$0 @ 0x1804C4CA9 (_CNewMenu--InvokeCommand_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180399FD0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate(
        FileExplorerTelemetry::ShellNewContextFileCreate *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
