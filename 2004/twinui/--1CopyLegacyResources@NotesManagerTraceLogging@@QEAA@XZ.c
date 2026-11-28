/*
 * XREFs of ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0170
 * Callers:
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802C8080 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 *     _NotesManager::_CopyLegacyResources_::_1_::dtor$0 @ 0x1802C83C2 (_NotesManager--_CopyLegacyResources_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081B1C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources(
        NotesManagerTraceLogging::CopyLegacyResources *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
