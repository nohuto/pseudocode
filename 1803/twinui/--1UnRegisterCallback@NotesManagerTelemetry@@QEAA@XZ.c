/*
 * XREFs of ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180257FE8
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180271200 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180259534 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(
        NotesManagerTelemetry::UnRegisterCallback *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::UnRegisterCallback::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
