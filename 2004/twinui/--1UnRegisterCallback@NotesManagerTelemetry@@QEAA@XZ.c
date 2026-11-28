/*
 * XREFs of ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0DCC
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802C73F0 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B208C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(
        NotesManagerTelemetry::UnRegisterCallback *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::UnRegisterCallback::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
