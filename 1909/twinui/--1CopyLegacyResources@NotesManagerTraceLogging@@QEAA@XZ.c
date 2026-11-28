/*
 * XREFs of ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCAFC
 * Callers:
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802F91F4 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 *     _NotesManager::_CopyLegacyResources_::_1_::dtor$0 @ 0x1802F9535 (_NotesManager--_CopyLegacyResources_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800482EC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources(
        NotesManagerTraceLogging::CopyLegacyResources *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
